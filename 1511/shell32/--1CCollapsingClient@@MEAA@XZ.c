/*
 * XREFs of ??1CCollapsingClient@@MEAA@XZ @ 0x1800FD120
 * Callers:
 *     ??_G?$CLinkedNode@VCRegisteredClient@@@@QEAAPEAXI@Z @ 0x180011D78 (--_G-$CLinkedNode@VCRegisteredClient@@@@QEAAPEAXI@Z.c)
 *     ?_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z @ 0x18010159C (-_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z.c)
 *     ??1CAnyAlias@@UEAA@XZ @ 0x18010B1D8 (--1CAnyAlias@@UEAA@XZ.c)
 *     ??_GCCollapsingClient@@MEAAPEAXI@Z @ 0x180286830 (--_GCCollapsingClient@@MEAAPEAXI@Z.c)
 *     ??_GCRegisteredClient@@UEAAPEAXI@Z @ 0x180286930 (--_GCRegisteredClient@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x180010A2C (-Destroy@-$CDPA_Base@$$CBUtagWVTASKITEM@@V-$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QE.c)
 *     ?Release@CNotifyEvent@@QEAAKXZ @ 0x1800CC324 (-Release@CNotifyEvent@@QEAAKXZ.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 */

void __fastcall CCollapsingClient::~CCollapsingClient(CCollapsingClient *this)
{
  int *v2; // rax
  int v3; // ecx
  __int64 i; // rdi
  struct _DPA *v5; // rcx

  *(_QWORD *)this = &CCollapsingClient::`vftable';
  CoTaskMemFree(*((LPVOID *)this + 1));
  if ( *((_QWORD *)this + 7) )
  {
    v2 = (int *)*((_QWORD *)this + 7);
    if ( v2 )
      v3 = *v2;
    else
      v3 = 0;
    for ( i = v3; i; CNotifyEvent::Release(*(CNotifyEvent **)(*(_QWORD *)(*((_QWORD *)this + 7) + 8LL) + 8 * i)) )
      --i;
    v5 = (struct _DPA *)*((_QWORD *)this + 7);
    if ( v5 )
    {
      g_pfn_DPA_DestroyCallback(v5, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
      *((_QWORD *)this + 7) = 0LL;
      DPA_Destroy(0LL);
      *((_QWORD *)this + 7) = 0LL;
    }
    if ( *((_QWORD *)this + 7) )
    {
      if ( !IsProcessShutdownInProgress() )
        CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy((struct _DPA **)this + 7);
    }
  }
}
