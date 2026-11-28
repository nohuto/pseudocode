/*
 * XREFs of ?GetLogonHoursExtension@@YAKPEAVCUser@@H@Z @ 0x140049A24
 * Callers:
 *     ?LogonHoursActionCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x140049E30 (-LogonHoursActionCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 *     ?LogonHoursWarningCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x14004A2D0 (-LogonHoursWarningCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x140004A90 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x140028570 (__security_check_cookie.c)
 *     memset_0 @ 0x14002B1CE (memset_0.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     ?GetUserSidString@CUser@@QEAAKPEAGK@Z @ 0x140049C18 (-GetUserSidString@CUser@@QEAAKPEAGK@Z.c)
 */

__int64 __fastcall GetLogonHoursExtension(struct CUser *this, int a2)
{
  unsigned int v4; // r8d
  LSTATUS v5; // eax
  LSTATUS Value; // eax
  LSTATUS v7; // eax
  BYTE Data[4]; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  DWORD cbData[4]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v12; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v13[526]; // [rsp+52h] [rbp-AEh] BYREF
  WCHAR SubKey[520]; // [rsp+260h] [rbp+160h] BYREF

  v12 = 0;
  memset_0(v13, 0, 0x206uLL);
  *(_DWORD *)Data = 0;
  if ( !CUser::GetUserSidString(this, &v12, v4) )
  {
    StringCchPrintfW(
      (unsigned __int16 *)SubKey,
      520LL,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Parental Controls\\Users\\%s",
      &v12);
    v5 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x2001Bu, &hKey);
    if ( v5 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x42u,
          (__int64)&WPP_8eee8949af55edb08e98ec4045f8ad76_Traceguids,
          v5);
      }
    }
    else
    {
      cbData[0] = 4;
      Value = RegQueryValueExW(hKey, L"LogonExtension", 0LL, 0LL, Data, cbData);
      if ( Value
        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x43u,
          (__int64)&WPP_8eee8949af55edb08e98ec4045f8ad76_Traceguids,
          Value);
      }
      if ( a2 )
      {
        v7 = RegDeleteValueW(hKey, L"LogonExtension");
        if ( v7 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x44u,
              (__int64)&WPP_8eee8949af55edb08e98ec4045f8ad76_Traceguids,
              v7);
          }
        }
      }
      RegCloseKey(hKey);
    }
  }
  return *(unsigned int *)Data;
}
