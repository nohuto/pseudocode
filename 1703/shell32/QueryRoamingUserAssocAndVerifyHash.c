/*
 * XREFs of QueryRoamingUserAssocAndVerifyHash @ 0x1800C2984
 * Callers:
 *     ?Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x180068000 (-Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 *     ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x180098830 (-Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     QueryUserAssocAndVerifyHash @ 0x1800699A0 (QueryUserAssocAndVerifyHash.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall QueryRoamingUserAssocAndVerifyHash(__int64 a1, unsigned __int16 *a2, unsigned __int16 **a3)
{
  __int64 v6; // rdx
  int UserAssocAndVerifyHash; // ebx
  _QWORD *v9; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v9);
  UserAssocAndVerifyHash = QuerySourceCreateFromKey(
                             -2147483647LL,
                             a1,
                             0LL,
                             &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                             &v9);
  if ( UserAssocAndVerifyHash >= 0 )
    UserAssocAndVerifyHash = QueryUserAssocAndVerifyHash(1u, v6, v9, a2, a3);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v9);
  return (unsigned int)UserAssocAndVerifyHash;
}
