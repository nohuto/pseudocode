/*
 * XREFs of IInitializeCommand_InitializeWithAssocElement @ 0x180035590
 * Callers:
 *     ?_GetExecute@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180034770 (-_GetExecute@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     IInitializeCommand_InitializeWithHKEY @ 0x180035600 (IInitializeCommand_InitializeWithHKEY.c)
 *     AssocKeyFromElement @ 0x1800DEDE0 (AssocKeyFromElement.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall IInitializeCommand_InitializeWithAssocElement(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // ebx
  HKEY hKey; // [rsp+20h] [rbp-28h] BYREF

  v5 = AssocKeyFromElement(a3, a2, &hKey);
  if ( v5 >= 0 )
  {
    v5 = IInitializeCommand_InitializeWithHKEY(a1, a2, hKey);
    RegCloseKey(hKey);
  }
  return (unsigned int)v5;
}
