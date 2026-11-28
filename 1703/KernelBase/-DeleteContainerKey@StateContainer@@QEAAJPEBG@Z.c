/*
 * XREFs of ?DeleteContainerKey@StateContainer@@QEAAJPEBG@Z @ 0x18001857C
 * Callers:
 *     DeleteStateContainer @ 0x180076F60 (DeleteStateContainer.c)
 * Callees:
 *     ?ValidateContainerPathAndGetDepth@SettingValidator@@SA?BJKPEBGPEAK@Z @ 0x180018A20 (-ValidateContainerPathAndGetDepth@SettingValidator@@SA-BJKPEBGPEAK@Z.c)
 *     RegDeleteTreeW @ 0x18007C600 (RegDeleteTreeW.c)
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x1800C7EDC (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 */

__int64 __fastcall StateContainer::DeleteContainerKey(StateContainer *this, const unsigned __int16 *a2)
{
  __int64 result; // rax
  unsigned int v5; // edi
  LSTATUS v6; // eax
  unsigned int v7; // [rsp+30h] [rbp+8h] BYREF

  result = SettingValidator::ValidateContainerPathAndGetDepth(*((_DWORD *)this + 2), a2, &v7);
  v5 = 0;
  if ( !(_DWORD)result )
  {
    v6 = RegDeleteTreeW(*(HKEY *)this, a2);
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
    return 15806;
  }
  return result;
}
