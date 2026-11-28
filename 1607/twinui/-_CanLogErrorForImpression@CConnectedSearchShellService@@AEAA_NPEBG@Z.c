/*
 * XREFs of ?_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z @ 0x1803148D8
 * Callers:
 *     _lambda_33b0dafb8331e9a26b563dc82e66818e_::operator() @ 0x18030AFF4 (_lambda_33b0dafb8331e9a26b563dc82e66818e_--operator().c)
 *     _lambda_9dbb6f0df20755e8b933ae86f76c60ab_::operator() @ 0x18030B870 (_lambda_9dbb6f0df20755e8b933ae86f76c60ab_--operator().c)
 *     _lambda_d475fe591c3a18f40ef0e687015f7adf_::operator() @ 0x18030C1D4 (_lambda_d475fe591c3a18f40ef0e687015f7adf_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x180271878 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x180315494 (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z @ 0x180329080 (-GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z.c)
 */

bool __fastcall CConnectedSearchShellService::_CanLogErrorForImpression(
        CConnectedSearchShellService *this,
        const WCHAR *a2)
{
  bool v2; // di
  CImpressionData *v5; // rbx
  unsigned int v6; // ecx
  unsigned __int16 *v8; // [rsp+20h] [rbp-20h] BYREF
  __int64 v9; // [rsp+28h] [rbp-18h]
  __int64 v10; // [rsp+30h] [rbp-10h]
  CImpressionData *v11; // [rsp+80h] [rbp+40h] BYREF
  RTL_SRWLOCK *v12; // [rsp+88h] [rbp+48h] BYREF

  v2 = 0;
  v11 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  if ( (int)CConnectedSearchShellService::_GetActiveSRVImpressionData(this, &v11) >= 0
    && (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8),
        v5 = v11,
        v9 = -1LL,
        v10 = -1LL,
        (int)CImpressionData::GetImpressionGuid(v11, &v8) >= 0)
    && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
         (const WCHAR **)&v8,
         a2,
         -1) == 2 )
  {
    v2 = (unsigned int)_InterlockedIncrement((volatile signed __int32 *)v5 + 100) <= 5;
  }
  else
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 280, (__int64)&v12);
    v6 = *((_DWORD *)this + 100);
    if ( v6 < 2 )
    {
      v2 = 1;
      *((_DWORD *)this + 100) = v6 + 1;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v12);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return v2;
}
