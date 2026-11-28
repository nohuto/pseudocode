/*
 * XREFs of ?_HandleCrashRecovery@CApplicationTargetingTracker@@AEAAXXZ @ 0x1800E3A7C
 * Callers:
 *     ?PerformDelayedInitialization@CApplicationTargetingTracker@@UEAAJXZ @ 0x1800E3E50 (-PerformDelayedInitialization@CApplicationTargetingTracker@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180073D44 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?GetForegroundApplication@CApplicationManager@@UEAAJPEAPEAUIImmersiveApplication@@@Z @ 0x18007E6A0 (-GetForegroundApplication@CApplicationManager@@UEAAJPEAPEAUIImmersiveApplication@@@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?GetBandId@CImmersiveMode@@UEAAJPEAK@Z @ 0x1800B8330 (-GetBandId@CImmersiveMode@@UEAAJPEAK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800CC410 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_QueueNotification@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersiveApplication@@@Z @ 0x1800E3C18 (-_QueueNotification@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersive.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_s_IsValidZBIDTarget@CApplicationTargetingTracker@@CA_NK@Z @ 0x1801A54D0 (-_s_IsValidZBIDTarget@CApplicationTargetingTracker@@CA_NK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CApplicationTargetingTracker::_HandleCrashRecovery(CApplicationTargetingTracker *this)
{
  unsigned int v1; // ebx
  void **GITSitePtr; // rax
  CApplicationManager *v4; // rdi
  __int64 (__fastcall *v5)(CApplicationManager *, struct IImmersiveApplication **); // rax
  int ForegroundApplication; // eax
  char v7; // di
  void **v8; // rax
  __int64 (__fastcall *v9)(CImmersiveMode *, unsigned int *); // rax
  int BandId; // eax
  char v11; // di
  void *v12[3]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v13; // [rsp+60h] [rbp+28h] BYREF
  struct IImmersiveApplication *v14; // [rsp+68h] [rbp+30h] BYREF
  CImmersiveMode *v15; // [rsp+70h] [rbp+38h] BYREF
  void *ppvOut; // [rsp+78h] [rbp+40h] BYREF

  v1 = 0;
  v14 = 0LL;
  ppvOut = 0LL;
  v15 = 0LL;
  v13 = 0;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(this, v12);
  if ( IUnknown_QueryService(
         (IUnknown *)*GITSitePtr,
         &IID_IImmersiveApplicationManager,
         &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
         &ppvOut) < 0
    || ((v4 = (CApplicationManager *)ppvOut,
         Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14),
         v5 = *(__int64 (__fastcall **)(CApplicationManager *, struct IImmersiveApplication **))(*(_QWORD *)v4 + 32LL),
         v5 != CApplicationManager::GetForegroundApplication)
      ? (ForegroundApplication = v5(v4, &v14))
      : (ForegroundApplication = CApplicationManager::GetForegroundApplication(v4, &v14)),
        v7 = 1,
        ForegroundApplication < 0) )
  {
    v7 = 0;
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)v12);
  if ( v7 )
  {
    v1 = 1;
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    v8 = CWRLObjectWithGITSite::_GetGITSitePtr(this, v12);
    if ( IUnknown_QueryService(
           (IUnknown *)*v8,
           &IID_IActiveZBand,
           &GUID_d97a25b9_e3df_444c_afc6_2d12c0ffee84,
           (void **)&v15) < 0
      || ((v9 = *(__int64 (__fastcall **)(CImmersiveMode *, unsigned int *))(*(_QWORD *)v15 + 24LL),
           v9 != CImmersiveMode::GetBandId)
        ? (BandId = v9(v15, &v13))
        : (BandId = CImmersiveMode::GetBandId(v15, &v13)),
          BandId < 0 || (v11 = 1, !CApplicationTargetingTracker::_s_IsValidZBIDTarget(v13))) )
    {
      v11 = 0;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)v12);
    if ( v11 && v13 == 1 )
      v1 = 2;
  }
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 184, (__int64)v12);
  *((_DWORD *)this + 48) = v1;
  Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=((__int64 *)this + 25, (__int64 *)&v14);
  CApplicationTargetingTracker::_QueueNotification(this, v1, v14);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
}
