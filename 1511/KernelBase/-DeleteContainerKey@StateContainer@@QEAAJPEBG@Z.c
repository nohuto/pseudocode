/*
 * XREFs of ?DeleteContainerKey@StateContainer@@QEAAJPEBG@Z @ 0x180007510
 * Callers:
 *     DeleteStateContainer @ 0x180007490 (DeleteStateContainer.c)
 * Callees:
 *     ?ValidateContainerPathAndGetDepth@SettingValidator@@SA?BJKPEBGPEAK@Z @ 0x18002FE88 (-ValidateContainerPathAndGetDepth@SettingValidator@@SA-BJKPEBGPEAK@Z.c)
 *     RegDeleteTreeW @ 0x180054840 (RegDeleteTreeW.c)
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x1800B73E8 (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 */

__int64 __fastcall StateContainer::DeleteContainerKey(StateContainer *this, const unsigned __int16 *a2)
{
  __int64 result; // rax
  const WCHAR *v4; // rdx
  unsigned int v5; // edi
  LSTATUS v6; // eax
  LSTATUS v7; // ebx
  unsigned int v8; // [rsp+30h] [rbp+8h] BYREF

  result = SettingValidator::ValidateContainerPathAndGetDepth(*((_DWORD *)this + 2), a2, &v8);
  v5 = 0;
  if ( !(_DWORD)result )
  {
    v6 = RegDeleteTreeW(*(HKEY *)this, v4);
    v7 = v6;
    if ( !v6 )
      return v5;
    v5 = 4312;
    if ( v6 != 4312 )
    {
      if ( v6 == 2 )
        return v5;
      if ( v6 != 3 )
        Logging::LogWriteSettingError(v6);
    }
    if ( v7 != 2 )
      return 15806;
    return v5;
  }
  return result;
}
