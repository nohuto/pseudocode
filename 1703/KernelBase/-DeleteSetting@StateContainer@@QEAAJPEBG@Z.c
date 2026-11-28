/*
 * XREFs of ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x180018478
 * Callers:
 *     DeleteStateContainerValue @ 0x180074880 (DeleteStateContainerValue.c)
 * Callees:
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SA?BJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x180017C30 (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SA-BJPEBGKPEAPEAGPEAIP.c)
 *     RegOpenKeyExInternalW @ 0x18003B240 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     RegDeleteValueW @ 0x18007D7C0 (RegDeleteValueW.c)
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x1800C7EDC (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 */

__int64 __fastcall StateContainer::DeleteSetting(StateContainer *this, const unsigned __int16 *a2)
{
  ULONG v3; // eax
  const WCHAR *v4; // rsi
  unsigned int v5; // ebx
  int v6; // eax
  int v7; // r14d
  LSTATUS v8; // eax
  PVOID P; // [rsp+40h] [rbp-20h] BYREF
  LPCWSTR lpValueName; // [rsp+48h] [rbp-18h] BYREF
  HKEY hKey[2]; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v13; // [rsp+90h] [rbp+30h] BYREF
  unsigned int v14; // [rsp+A0h] [rbp+40h] BYREF
  unsigned int v15; // [rsp+A8h] [rbp+48h] BYREF

  P = 0LL;
  lpValueName = 0LL;
  v15 = 0;
  v13 = 0;
  v14 = 0;
  v3 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
         a2,
         *((_DWORD *)this + 2),
         (unsigned __int16 **)&P,
         &v15,
         &v14,
         (unsigned __int16 **)&lpValueName,
         &v13);
  v4 = lpValueName;
  v5 = v3;
  if ( !v3 )
  {
    v6 = RegOpenKeyExInternalW(*(HKEY *)this, (PCWSTR)P, (__int64)hKey, 0LL);
    v7 = v6;
    if ( !v6 )
    {
      v8 = RegDeleteValueW(hKey[0], v4);
      v5 = v8;
      if ( !v8 )
      {
LABEL_4:
        RegCloseKey(hKey[0]);
        goto LABEL_5;
      }
      if ( v8 != 4312 )
      {
        if ( v8 == 2 )
        {
          v5 = 4312;
          goto LABEL_4;
        }
        if ( v8 != 3 )
          Logging::LogWriteSettingError(v8);
      }
      v5 = 15809;
      goto LABEL_4;
    }
    Logging::LogWriteSettingError(v6);
    v5 = 15804;
    if ( v7 == 2 )
      v5 = 4312;
  }
LABEL_5:
  if ( P )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v4 = lpValueName;
  }
  if ( v4 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpValueName);
  return v5;
}
