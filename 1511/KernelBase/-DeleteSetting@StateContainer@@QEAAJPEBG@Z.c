/*
 * XREFs of ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x18002F2DC
 * Callers:
 *     DeleteStateContainerValue @ 0x18006ABF0 (DeleteStateContainerValue.c)
 * Callees:
 *     RegOpenKeyExInternalW @ 0x18001F380 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180020C00 (RegCloseKey.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SA?BJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x18002FC38 (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SA-BJPEBGKPEAPEAGPEAIP.c)
 *     RegDeleteValueW @ 0x180054E90 (RegDeleteValueW.c)
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x1800B73E8 (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 */

__int64 __fastcall StateContainer::DeleteSetting(StateContainer *this, const unsigned __int16 *a2)
{
  unsigned int v3; // eax
  const WCHAR *v4; // rsi
  unsigned int v5; // ebx
  LSTATUS v6; // eax
  LSTATUS v7; // r14d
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
    v6 = RegOpenKeyExInternalW(*(HKEY *)this, (PCWSTR)P, 0, 2u, hKey, 0LL);
    v7 = v6;
    if ( !v6 )
    {
      v8 = RegDeleteValueW(hKey[0], v4);
      v5 = v8;
      if ( !v8 )
      {
LABEL_7:
        RegCloseKey(hKey[0]);
        goto LABEL_8;
      }
      if ( v8 != 4312 )
      {
        if ( v8 == 2 )
        {
LABEL_6:
          v5 = 4312;
          goto LABEL_7;
        }
        if ( v8 != 3 )
          Logging::LogWriteSettingError(v8);
      }
      if ( v5 != 2 )
      {
        v5 = 15809;
        goto LABEL_7;
      }
      goto LABEL_6;
    }
    Logging::LogWriteSettingError(v6);
    v5 = 15804;
    if ( v7 == 2 )
      v5 = 4312;
  }
LABEL_8:
  if ( P )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v4 = lpValueName;
  }
  if ( v4 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpValueName);
  return v5;
}
