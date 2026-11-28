/*
 * XREFs of ?_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z @ 0x1804C1A90
 * Callers:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x1800B7168 (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 *     ?OnWallpaperChanged@CSlideshow@@QEAAX_K_J@Z @ 0x1804C0850 (-OnWallpaperChanged@CSlideshow@@QEAAX_K_J@Z.c)
 *     ?Tick@CSlideshow@@QEAAJ_J@Z @ 0x1804C0F7C (-Tick@CSlideshow@@QEAAJ_J@Z.c)
 *     ?_LightRefresh@CSlideshow@@AEAAJK@Z @ 0x1804C19F4 (-_LightRefresh@CSlideshow@@AEAAJK@Z.c)
 *     ?_StopWorkerThread@CSlideshow@@AEAAXXZ @ 0x1804C205C (-_StopWorkerThread@CSlideshow@@AEAAXXZ.c)
 *     ?s_NotificatonTimerCB@CSlideshow@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1804C21A0 (-s_NotificatonTimerCB@CSlideshow@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Queue@CWorkItemQueue@@QEAAXPEAU_tagWORKITEMCALLBACKPARAM@@@Z @ 0x1804C0A18 (-Queue@CWorkItemQueue@@QEAAXPEAU_tagWORKITEMCALLBACKPARAM@@@Z.c)
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x1804C0C04 (-Release@CSlideshowWorker@@QEAAKXZ.c)
 */

__int64 __fastcall CSlideshow::_QueueWorkItem(__int64 a1, __int128 *a2, __int64 a3, int a4)
{
  unsigned int v4; // ebx
  _DWORD *v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rax
  struct _tagWORKITEMCALLBACKPARAM *v12; // rax
  struct _tagWORKITEMCALLBACKPARAM *v13; // rbp
  __int128 v14; // xmm0
  __int64 v15; // xmm1_8
  char *v16; // rax
  char *v17; // rdi

  v4 = 0;
  if ( !*(_QWORD *)(a1 + 8) )
  {
    v9 = operator new((DirectUI *)0x270, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( v9 )
    {
      v10 = *(_QWORD *)(a1 + 32);
      v11 = *(_QWORD *)(a1 + 24);
      *(_QWORD *)v9 = 1LL;
      v9[2] = 0;
      *((_QWORD *)v9 + 2) = 1800000LL;
      v9[6] = 1000;
      *((_QWORD *)v9 + 4) = 0LL;
      *((_QWORD *)v9 + 5) = 0LL;
      v9[12] = 0;
      *((_QWORD *)v9 + 7) = v11;
      *((_QWORD *)v9 + 8) = v10;
      *((_BYTE *)v9 + 592) = 0;
      *((_QWORD *)v9 + 75) = 0LL;
      *((_BYTE *)v9 + 608) = 0;
      *((_QWORD *)v9 + 77) = 0LL;
      *((_WORD *)v9 + 36) = 0;
    }
    else
    {
      v9 = 0LL;
    }
    *(_QWORD *)(a1 + 8) = v9;
    if ( !v9 )
      return (unsigned int)-2147024882;
  }
  v12 = (struct _tagWORKITEMCALLBACKPARAM *)operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&TLV::nothrow);
  v13 = v12;
  if ( v12 )
  {
    v14 = *a2;
    v15 = *((_QWORD *)a2 + 2);
    *((_QWORD *)v12 + 3) = *(_QWORD *)(a1 + 8);
    *(_OWORD *)v12 = v14;
    *((_QWORD *)v12 + 5) = a3;
    *((_QWORD *)v12 + 2) = v15;
    *((_DWORD *)v12 + 8) = a4 | ((*(_BYTE *)(a1 + 56) & 0x74) != 0);
    _InterlockedIncrement(*(volatile signed __int32 **)(a1 + 8));
    if ( *(_QWORD *)(a1 + 16) )
      goto LABEL_14;
    v16 = (char *)operator new((DirectUI *)0x70, (const struct std::nothrow_t *)&TLV::nothrow);
    v17 = v16;
    if ( v16 )
    {
      *(_DWORD *)v16 = 1;
      *((_QWORD *)v16 + 1) = 0LL;
      *((_QWORD *)v16 + 2) = 0LL;
      *((_QWORD *)v16 + 3) = CSlideshowWorker::s_WorkItemCallback;
      InitializeCriticalSection((LPCRITICAL_SECTION)(v16 + 32));
      InitializeCriticalSection((LPCRITICAL_SECTION)(v17 + 72));
    }
    else
    {
      v17 = 0LL;
    }
    *(_QWORD *)(a1 + 16) = v17;
    if ( v17 )
    {
LABEL_14:
      CWorkItemQueue::Queue(*(CWorkItemQueue **)(a1 + 16), v13);
    }
    else
    {
      v4 = -2147024882;
      CSlideshowWorker::Release(*(CSlideshowWorker **)(a1 + 8));
      CZeroInitNew::operator delete(v13);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
