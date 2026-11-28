/*
 * XREFs of ??1CCollapsingClient@@MEAA@XZ @ 0x1800E497C
 * Callers:
 *     ??_G?$CLinkedNode@VCRegisteredClient@@@@QEAAPEAXI@Z @ 0x180073AB0 (--_G-$CLinkedNode@VCRegisteredClient@@@@QEAAPEAXI@Z.c)
 *     ??1CAnyAlias@@UEAA@XZ @ 0x1800E3168 (--1CAnyAlias@@UEAA@XZ.c)
 *     ?_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z @ 0x1800E76B4 (-_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z.c)
 *     ??_GCCollapsingClient@@MEAAPEAXI@Z @ 0x1802E9B30 (--_GCCollapsingClient@@MEAAPEAXI@Z.c)
 *     ??_GCRegisteredClient@@UEAAPEAXI@Z @ 0x1802E9BF0 (--_GCRegisteredClient@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CNotifyEvent@@QEAAKXZ @ 0x180078344 (-Release@CNotifyEvent@@QEAAKXZ.c)
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 *     ?Destroy@?$CDPA_Base@VCNotifyEvent@@V?$CTContainer_PolicyUnOwned@VCNotifyEvent@@@@@@QEAAHXZ @ 0x18025C730 (-Destroy@-$CDPA_Base@VCNotifyEvent@@V-$CTContainer_PolicyUnOwned@VCNotifyEvent@@@@@@QEAAHXZ.c)
 */

void __fastcall CCollapsingClient::~CCollapsingClient(LPVOID *this)
{
  int *v2; // rax
  int v3; // ecx
  __int64 i; // rdi
  struct _DPA *v5; // rcx

  *this = &CCollapsingClient::`vftable';
  CoTaskMemFree(this[1]);
  if ( this[7] )
  {
    v2 = (int *)this[7];
    if ( v2 )
      v3 = *v2;
    else
      v3 = 0;
    for ( i = v3; i; CNotifyEvent::Release(*(CNotifyEvent **)(*((_QWORD *)this[7] + 1) + 8 * i)) )
      --i;
    v5 = (struct _DPA *)this[7];
    if ( v5 )
    {
      g_pfn_DPA_DestroyCallback(v5, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
      this[7] = 0LL;
      DPA_Destroy(0LL);
      this[7] = 0LL;
    }
    if ( this[7] )
      CDPA_Base<CNotifyEvent,CTContainer_PolicyUnOwned<CNotifyEvent>>::Destroy(this + 7);
  }
}
