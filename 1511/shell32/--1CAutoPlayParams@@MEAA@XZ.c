/*
 * XREFs of ??1CAutoPlayParams@@MEAA@XZ @ 0x1802A0554
 * Callers:
 *     ??_GCAutoPlayParams@@MEAAPEAXI@Z @ 0x1802A0740 (--_GCAutoPlayParams@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800AEE2C (-Release@CMountPoint@@QEAAKXZ.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 */

void __fastcall CAutoPlayParams::~CAutoPlayParams(CAutoPlayParams *this)
{
  struct _DPA *v2; // rcx
  struct _DPA *v3; // rcx

  *(_QWORD *)this = &CAutoPlayParams::`vftable';
  CMountPoint::Release(*((CMountPoint **)this + 5));
  CoTaskMemFree(*((LPVOID *)this + 3));
  CoTaskMemFree(*((LPVOID *)this + 4));
  if ( *((_QWORD *)this + 12) )
  {
    if ( !IsProcessShutdownInProgress() )
    {
      v2 = (struct _DPA *)*((_QWORD *)this + 12);
      if ( v2 )
      {
        g_pfn_DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
        *((_QWORD *)this + 12) = 0LL;
        DPA_Destroy(0LL);
        *((_QWORD *)this + 12) = 0LL;
      }
    }
  }
  if ( *((_QWORD *)this + 11) )
  {
    if ( !IsProcessShutdownInProgress() )
    {
      v3 = (struct _DPA *)*((_QWORD *)this + 11);
      if ( v3 )
      {
        g_pfn_DPA_DestroyCallback(v3, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
        *((_QWORD *)this + 11) = 0LL;
        DPA_Destroy(0LL);
        *((_QWORD *)this + 11) = 0LL;
      }
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((_QWORD *)this + 7);
}
