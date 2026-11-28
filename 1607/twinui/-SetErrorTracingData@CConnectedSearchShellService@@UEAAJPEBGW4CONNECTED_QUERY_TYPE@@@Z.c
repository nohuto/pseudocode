/*
 * XREFs of ?SetErrorTracingData@CConnectedSearchShellService@@UEAAJPEBGW4CONNECTED_QUERY_TYPE@@@Z @ 0x180313B80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E25B0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18018E440 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     Template_qz @ 0x180315E0C (Template_qz.c)
 *     ?SetErrorTracingData@CImpressionData@@QEAAJPEBG@Z @ 0x1803295EC (-SetErrorTracingData@CImpressionData@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::SetErrorTracingData(__int64 a1, const wchar_t *a2, int a3)
{
  __int64 *v6; // rdx
  __int64 v7; // r9
  const wchar_t *v8; // rsi
  const wchar_t *v9; // rdx
  int v10; // ebx
  CImpressionData *v11; // rcx
  CImpressionData *v13; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v14; // [rsp+48h] [rbp+10h] BYREF

  v13 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK *)(a1 + 200), &v14);
  v6 = (__int64 *)(a1 + 216);
  if ( a3 != 1 )
    v6 = (__int64 *)(a1 + 208);
  Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=((__int64 *)&v13, v6);
  v8 = L"empty";
  v9 = L"empty";
  if ( a2 )
    v9 = a2;
  v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          a1 + 328,
          (__int64)v9,
          0xFFFFFFFFFFFFFFFFuLL,
          v7);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v14);
  if ( v10 >= 0 )
  {
    v11 = v13;
    if ( v13 )
      v10 = CImpressionData::SetErrorTracingData(v13, *(const unsigned __int16 **)(a1 + 328));
    else
      v10 = -2147023728;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    if ( a2 )
      v8 = a2;
    Template_qz(v11, &ConnectedSearch_SetTracingData, (unsigned int)v10, v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return (unsigned int)v10;
}
