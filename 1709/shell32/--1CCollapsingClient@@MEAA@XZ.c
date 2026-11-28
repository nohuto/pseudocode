/*
 * XREFs of ??1CCollapsingClient@@MEAA@XZ @ 0x180034EF8
 * Callers:
 *     ??1CAnyAlias@@UEAA@XZ @ 0x180043CAC (--1CAnyAlias@@UEAA@XZ.c)
 *     ?Delete@?$CLinkedWalk@VCRegisteredClient@@@@QEAAXXZ @ 0x18007B118 (-Delete@-$CLinkedWalk@VCRegisteredClient@@@@QEAAXXZ.c)
 *     ??_G?$CLinkedNode@VCRegisteredClient@@@@QEAAPEAXI@Z @ 0x180196B8C (--_G-$CLinkedNode@VCRegisteredClient@@@@QEAAPEAXI@Z.c)
 *     ??_GCCollapsingClient@@MEAAPEAXI@Z @ 0x18023D0B0 (--_GCCollapsingClient@@MEAAPEAXI@Z.c)
 *     ??_GCRegisteredClient@@UEAAPEAXI@Z @ 0x18023D160 (--_GCRegisteredClient@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x1800176A4 (-Destroy@-$CDPA_Base@$$CBUtagWVTASKITEM@@V-$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QE.c)
 *     DPA_DestroyCallback @ 0x180064120 (DPA_DestroyCallback.c)
 *     ?Release@CNotifyEvent@@QEAAKXZ @ 0x180085718 (-Release@CNotifyEvent@@QEAAKXZ.c)
 *     DPA_Destroy @ 0x1800BCAE0 (DPA_Destroy.c)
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
      g_pfn_DPA_DestroyCallback(v5, CQueueItem::AppliesTo, 0LL);
      *((_QWORD *)this + 7) = 0LL;
      DPA_Destroy(0LL);
      *((_QWORD *)this + 7) = 0LL;
    }
    if ( *((_QWORD *)this + 7) )
      CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy((struct _DPA **)this + 7);
  }
}
