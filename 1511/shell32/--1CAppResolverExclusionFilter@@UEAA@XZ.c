/*
 * XREFs of ??1CAppResolverExclusionFilter@@UEAA@XZ @ 0x1800F1744
 * Callers:
 *     ??_GCAppResolverExclusionFilter@@UEAAPEAXI@Z @ 0x1800F11E0 (--_GCAppResolverExclusionFilter@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 */

void __fastcall CAppResolverExclusionFilter::~CAppResolverExclusionFilter(CAppResolverExclusionFilter *this)
{
  struct _DPA *v2; // rcx
  struct _DPA *v3; // rcx
  struct _DPA *v4; // rcx
  struct _DPA *v5; // rcx

  *(_QWORD *)this = &CAppResolverExclusionFilter::`vftable';
  SafeRelease<IShellItemArray>((__int64 *)this + 6);
  if ( *((_QWORD *)this + 5) )
  {
    if ( !IsProcessShutdownInProgress() )
    {
      v2 = (struct _DPA *)*((_QWORD *)this + 5);
      if ( v2 )
      {
        g_pfn_DPA_DestroyCallback(v2, CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::_StandardDestroyCB, 0LL);
        *((_QWORD *)this + 5) = 0LL;
        DPA_Destroy(0LL);
        *((_QWORD *)this + 5) = 0LL;
      }
    }
  }
  if ( *((_QWORD *)this + 4) )
  {
    if ( !IsProcessShutdownInProgress() )
    {
      v3 = (struct _DPA *)*((_QWORD *)this + 4);
      if ( v3 )
      {
        g_pfn_DPA_DestroyCallback(v3, CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::_StandardDestroyCB, 0LL);
        *((_QWORD *)this + 4) = 0LL;
        DPA_Destroy(0LL);
        *((_QWORD *)this + 4) = 0LL;
      }
    }
  }
  if ( *((_QWORD *)this + 3) )
  {
    if ( !IsProcessShutdownInProgress() )
    {
      v4 = (struct _DPA *)*((_QWORD *)this + 3);
      if ( v4 )
      {
        g_pfn_DPA_DestroyCallback(v4, CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::_StandardDestroyCB, 0LL);
        *((_QWORD *)this + 3) = 0LL;
        DPA_Destroy(0LL);
        *((_QWORD *)this + 3) = 0LL;
      }
    }
  }
  if ( *((_QWORD *)this + 2) )
  {
    if ( !IsProcessShutdownInProgress() )
    {
      v5 = (struct _DPA *)*((_QWORD *)this + 2);
      if ( v5 )
      {
        g_pfn_DPA_DestroyCallback(v5, CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::_StandardDestroyCB, 0LL);
        *((_QWORD *)this + 2) = 0LL;
        DPA_Destroy(0LL);
        *((_QWORD *)this + 2) = 0LL;
      }
    }
  }
  *((_DWORD *)this + 3) = -1073741823;
}
