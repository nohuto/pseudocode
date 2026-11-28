/*
 * XREFs of ?RemoveBackReferences@CBitBucket@@UEAAJXZ @ 0x18000A610
 * Callers:
 *     <none>
 * Callees:
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x1800A2138 (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CBitBucket::RemoveBackReferences(CBitBucket *this, int a2)
{
  _QWORD v3[2]; // [rsp+20h] [rbp-28h] BYREF

  v3[1] = 0LL;
  v3[0] = CBitBucket::_RemoveBackReferenceCB;
  CByteHashTable::_RemoveCallback(
    (CBitBucket *)((char *)this + 48),
    a2,
    CHashTable<IUnknown,unsigned short>::s_DestroyCallback,
    v3);
  return 0LL;
}
