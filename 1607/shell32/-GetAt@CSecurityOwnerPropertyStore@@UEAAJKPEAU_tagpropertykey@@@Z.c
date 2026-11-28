/*
 * XREFs of ?GetAt@CSecurityOwnerPropertyStore@@UEAAJKPEAU_tagpropertykey@@@Z @ 0x1804A47A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CSecurityOwnerPropertyStore::GetAt(
        CSecurityOwnerPropertyStore *this,
        int a2,
        struct _tagpropertykey *a3)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = PKEY_Null;
  if ( a2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5D7,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\filefolderprop.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  else
  {
    *a3 = PKEY_Security_EncryptionOwners;
    return 0LL;
  }
}
