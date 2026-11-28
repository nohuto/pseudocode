/*
 * XREFs of ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z @ 0x1802EF5AC
 * Callers:
 *     QueryUserAssocAndVerifyHash @ 0x1800A53C0 (QueryUserAssocAndVerifyHash.c)
 *     UserAssocSet @ 0x1802F4E2C (UserAssocSet.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_DeleteUserChoice@@YAXPEAUHKEY__@@PEBG_N2@Z @ 0x1802F38FC (-_DeleteUserChoice@@YAXPEAUHKEY__@@PEBG_N2@Z.c)
 *     ?_GetAssociationPath@@YAJPEBG_N1PEAGI@Z @ 0x1802F3BD4 (-_GetAssociationPath@@YAJPEBG_N1PEAGI@Z.c)
 */

void __fastcall ClearUserChoice(HKEY a1, const unsigned __int16 *a2)
{
  bool v3; // bl
  HKEY v4; // rcx
  HKEY v5; // rcx
  unsigned int v6; // [rsp+20h] [rbp-238h]
  unsigned int v7; // [rsp+20h] [rbp-238h]
  unsigned __int16 v8[264]; // [rsp+30h] [rbp-228h] BYREF

  v3 = a2 && *a2 == 46;
  if ( _GetAssociationPath(a2, v3, 0, v8, v6) >= 0 )
    _DeleteUserChoice(v4, v8, v3, v3);
  if ( _GetAssociationPath(a2, v3, 1, v8, v7) >= 0 )
    _DeleteUserChoice(v5, v8, 0, 1);
}
