/*
 * XREFs of ??1CEnumExplorerCommandOverDPA@@MEAA@XZ @ 0x1803420F8
 * Callers:
 *     ??_ECEnumExplorerCommandOverDPA@@MEAAPEAXI@Z @ 0x180342150 (--_ECEnumExplorerCommandOverDPA@@MEAAPEAXI@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 */

void __fastcall CEnumExplorerCommandOverDPA::~CEnumExplorerCommandOverDPA(CEnumExplorerCommandOverDPA *this)
{
  struct _DPA *v2; // rcx

  *(_QWORD *)this = &CEnumExplorerCommandOverDPA::`vftable';
  v2 = (struct _DPA *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    *((_QWORD *)this + 2) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 2) = 0LL;
  }
}
