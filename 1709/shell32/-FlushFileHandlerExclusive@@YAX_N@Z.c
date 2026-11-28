/*
 * XREFs of ?FlushFileHandlerExclusive@@YAX_N@Z @ 0x18008CB9C
 * Callers:
 *     ?EnsureFileClassTables@@YA_NXZ @ 0x180012F10 (-EnsureFileClassTables@@YA_NXZ.c)
 *     _IconEvent @ 0x180034120 (_IconEvent.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x1800A2138 (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 */

void __fastcall FlushFileHandlerExclusive()
{
  CByteHashTable **v0; // rax
  int v1; // edx
  void *v2; // rcx

  if ( *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() )
  {
    v0 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileHanderMap();
    CByteHashTable::_RemoveCallback(*v0, v1, 0LL, 0LL);
    v2 = *(void **)Global_WindowsStorage_Untyped_pFileHanderMap();
    if ( v2 )
      CZeroInitNew::operator delete(v2);
    *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() = 0LL;
  }
}
