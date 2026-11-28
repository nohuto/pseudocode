/*
 * XREFs of ??1CAutoplayDeviceDataManager@@UEAA@XZ @ 0x1800C3AD8
 * Callers:
 *     sub_180187BF0 @ 0x180187BF0 (sub_180187BF0.c)
 *     ??_GCAutoplayDeviceDataManager@@UEAAPEAXI@Z @ 0x180430850 (--_GCAutoplayDeviceDataManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CAutoplayDeviceDataManager::~CAutoplayDeviceDataManager(CAutoplayDeviceDataManager *this)
{
  struct _DPA *v2; // rcx
  struct _DPA *v3; // rcx
  BOOL fPending; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)this = &CAutoplayDeviceDataManager::`vftable';
  v2 = (struct _DPA *)*((_QWORD *)this + 9);
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, DPA_ReleaseCB<CAutoplayDeviceData>, 0LL);
    *((_QWORD *)this + 9) = 0LL;
  }
  if ( *((_QWORD *)this + 9) )
  {
    if ( !IsProcessShutdownInProgress() )
    {
      v3 = (struct _DPA *)*((_QWORD *)this + 9);
      if ( v3 )
      {
        g_pfn_DPA_DestroyCallback(v3, CQueueItem::AppliesTo, 0LL);
        *((_QWORD *)this + 9) = 0LL;
        DPA_Destroy(0LL);
        *((_QWORD *)this + 9) = 0LL;
      }
    }
  }
  if ( InitOnceBeginInitialize((LPINIT_ONCE)this + 7, 1u, &fPending, 0LL) )
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  *((_BYTE *)this + 64) = 1;
  *((_DWORD *)this + 3) = -1073741823;
}
