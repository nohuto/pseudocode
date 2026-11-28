/*
 * XREFs of ??_GCPinnedListAppEntry@@QEAAPEAXI@Z @ 0x1805A0814
 * Callers:
 *     sub_1805A00F8 @ 0x1805A00F8 (sub_1805A00F8.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ClearStartMenuItem @ 0x1802565D0 (ClearStartMenuItem.c)
 */

CPinnedListAppEntry *__fastcall CPinnedListAppEntry::`scalar deleting destructor'(CPinnedListAppEntry *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 22);
  *((_QWORD *)this + 22) = 0LL;
  CoTaskMemFree(v2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 152);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 128);
  *(_QWORD *)this = &CAppEntryBase::`vftable';
  ClearStartMenuItem((LPVOID *)this + 1);
  CZeroInitNew::operator delete(this);
  return this;
}
