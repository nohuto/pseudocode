/*
 * XREFs of ??_GCNetParsingCache@@QEAAPEAXI@Z @ 0x18033F9E4
 * Callers:
 *     ?_ProcessDetach@@YAXH@Z @ 0x180091238 (-_ProcessDetach@@YAXH@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x1800A2138 (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

CNetParsingCache *__fastcall CNetParsingCache::`scalar deleting destructor'(CNetParsingCache *this, __int64 a2)
{
  void (__fastcall *v4[2])(void *); // [rsp+20h] [rbp-28h] BYREF

  v4[1] = 0LL;
  v4[0] = (void (__fastcall *)(void *))CNetParsingCache::s_FreeCacheEntry;
  CByteHashTable::_RemoveCallback(
    this,
    a2,
    (void (__fastcall *)(unsigned __int8 *, __int64, void (__fastcall **)(void *)))CHashTable<IUnknown,unsigned short>::s_DestroyCallback,
    v4);
  CZeroInitNew::operator delete(this);
  return this;
}
