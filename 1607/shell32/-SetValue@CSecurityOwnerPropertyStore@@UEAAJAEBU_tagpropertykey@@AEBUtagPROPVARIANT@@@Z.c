/*
 * XREFs of ?SetValue@CSecurityOwnerPropertyStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z @ 0x1804A4D60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800594A8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 */

__int64 __fastcall CSecurityOwnerPropertyStore::SetValue(
        PROPVARIANT *this,
        const struct _tagpropertykey *a2,
        const struct tagPROPVARIANT *a3)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // r9
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (unsigned int)operator==((__int64)a2, (__int64)&PKEY_Security_EncryptionOwners) )
  {
    PropVariantClear(this + 2);
    v5 = PropVariantCopy(this + 2, a3);
    v6 = v5;
    if ( v5 >= 0 )
    {
      LOBYTE(this[3].vt) = 1;
      return 0LL;
    }
    v7 = (unsigned int)v5;
    v8 = 1522LL;
  }
  else
  {
    v6 = -2147287035;
    v8 = 1527LL;
    v7 = 2147680261LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\filefolderprop.cpp",
    (const char *)v7);
  return v6;
}
