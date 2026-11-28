/*
 * XREFs of ??_GCCategoryProvider@@AEAAPEAXI@Z @ 0x18015D574
 * Callers:
 *     ?Release@CCategoryProvider@@UEAAKXZ @ 0x18015D4F0 (-Release@CCategoryProvider@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DSA_Destroy @ 0x18010B030 (DSA_Destroy.c)
 *     DSA_DestroyCallback @ 0x180120BF0 (DSA_DestroyCallback.c)
 */

CCategoryProvider *__fastcall CCategoryProvider::`scalar deleting destructor'(CCategoryProvider *this)
{
  struct _DSA *v2; // rcx
  struct _DSA *v3; // rcx

  *(_QWORD *)this = &CCategoryProvider::`vftable'{for `ICategoryProvider'};
  *((_QWORD *)this + 1) = &CCategoryProvider::`vftable'{for `IDefCategoryProvider'};
  SafeRelease<IViewSettings>((__int64 *)this + 4);
  CoTaskMemFree(*((LPVOID *)this + 3));
  v2 = (struct _DSA *)*((_QWORD *)this + 11);
  if ( v2 )
    DSA_Destroy(v2);
  v3 = (struct _DSA *)*((_QWORD *)this + 5);
  if ( v3 )
    g_pfn_DSA_DestroyCallback(v3, lambda_d5e1fae1faa257ca6bbc098bac837c29_::_lambda_invoker_cdecl_, 0LL);
  CZeroInitNew::operator delete(this);
  return this;
}
