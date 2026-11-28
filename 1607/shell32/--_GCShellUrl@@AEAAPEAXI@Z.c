/*
 * XREFs of ??_GCShellUrl@@AEAAPEAXI@Z @ 0x180144FBC
 * Callers:
 *     ?Release@CShellUrl@@UEAAKXZ @ 0x180145030 (-Release@CShellUrl@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 *     ?Reset@CShellUrl@@QEAAJXZ @ 0x180143F30 (-Reset@CShellUrl@@QEAAJXZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18014CE04 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

CShellUrl *__fastcall CShellUrl::`scalar deleting destructor'(CShellUrl *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CShellUrl::`vftable';
  CShellUrl::Reset(this);
  LocalFree(*((HLOCAL *)this + 5));
  v2 = (void *)*((_QWORD *)this + 9);
  *((_QWORD *)this + 5) = 0LL;
  CoTaskMemFree(v2);
  SafeRelease<IUpdatableItemSet>((char *)this + 112);
  g_pfn_DPA_DestroyCallback(*((HDPA *)this + 10), (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
  CZeroInitNew::operator delete(this);
  return this;
}
