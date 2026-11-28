/*
 * XREFs of QueryRoamingUserAssocAndVerifyHash @ 0x18001A5C0
 * Callers:
 *     ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBG@Z @ 0x18000B5B0 (-Open@CUserChoiceForUrlAssociation@@UEAAJPEBG@Z.c)
 *     ?Open@CUserChoiceForFileAssociation@@UEAAJPEBG@Z @ 0x1800A4B60 (-Open@CUserChoiceForFileAssociation@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     QueryUserAssocAndVerifyHash @ 0x1800A53C0 (QueryUserAssocAndVerifyHash.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall QueryRoamingUserAssocAndVerifyHash(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  int UserAssocAndVerifyHash; // ebx
  __int64 v10; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
  UserAssocAndVerifyHash = QuerySourceCreateFromKey(
                             -2147483647LL,
                             a1,
                             0LL,
                             &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                             &v10);
  if ( UserAssocAndVerifyHash >= 0 )
  {
    LOBYTE(v7) = 1;
    UserAssocAndVerifyHash = QueryUserAssocAndVerifyHash(v7, v6, v10, a2, a3);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
  return (unsigned int)UserAssocAndVerifyHash;
}
