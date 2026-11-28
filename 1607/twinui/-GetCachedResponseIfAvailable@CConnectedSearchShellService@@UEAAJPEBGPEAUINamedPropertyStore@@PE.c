/*
 * XREFs of ?GetCachedResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEBGPEAUINamedPropertyStore@@PEAPEAUIStream@@@Z @ 0x18030DDD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1802B96C4 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?_AreQueryParamsSameAsCache@CConnectedSearchShellService@@AEAA_NPEAUINamedPropertyStore@@0_N@Z @ 0x180314738 (-_AreQueryParamsSameAsCache@CConnectedSearchShellService@@AEAA_NPEAUINamedPropertyStore@@0_N@Z.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x180315494 (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     ?SetBatchingMode@CUploadQueueManager@@QEAAJ_N@Z @ 0x180327784 (-SetBatchingMode@CUploadQueueManager@@QEAAJ_N@Z.c)
 *     ?GetFirstPageQueryParams@CImpressionData@@QEAAJPEAPEAUINamedPropertyStore@@@Z @ 0x180328FCC (-GetFirstPageQueryParams@CImpressionData@@QEAAJPEAPEAUINamedPropertyStore@@@Z.c)
 *     ?GetFirstPageResponse@CImpressionData@@QEAAJPEAPEAUIStream@@@Z @ 0x180329028 (-GetFirstPageResponse@CImpressionData@@QEAAJPEAPEAUIStream@@@Z.c)
 *     ?GetQueryText@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1803293E8 (-GetQueryText@CImpressionData@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::GetCachedResponseIfAvailable(
        CUploadQueueManager **this,
        const WCHAR *a2,
        struct INamedPropertyStore *a3,
        struct IStream **a4)
{
  int ActiveSRVImpressionData; // esi
  int FirstPageResponse; // eax
  struct INamedPropertyStore *v10; // rbx
  CConnectedSearchShellService *v11; // rcx
  unsigned __int16 *v13; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+28h] [rbp-18h]
  __int64 v15; // [rsp+30h] [rbp-10h]
  CImpressionData *v16; // [rsp+70h] [rbp+30h] BYREF
  struct INamedPropertyStore *v17; // [rsp+88h] [rbp+48h] BYREF

  *a4 = 0LL;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(
                              (CConnectedSearchShellService *)(this - 10),
                              &v16);
  if ( ActiveSRVImpressionData >= 0 )
  {
    v17 = 0LL;
    FirstPageResponse = CImpressionData::GetFirstPageResponse(v16, (struct IStream **)&v17);
    v10 = v17;
    ActiveSRVImpressionData = FirstPageResponse;
    if ( FirstPageResponse >= 0 )
    {
      if ( !v17 )
        goto LABEL_14;
      v13 = 0LL;
      v14 = 0LL;
      v15 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
      v14 = -1LL;
      v15 = -1LL;
      ActiveSRVImpressionData = CImpressionData::GetQueryText(v16, &v13);
      if ( ActiveSRVImpressionData >= 0
        && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             (const WCHAR **)&v13,
             a2,
             -1) == 2 )
      {
        v17 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
        ActiveSRVImpressionData = CImpressionData::GetFirstPageQueryParams(v16, &v17);
        if ( ActiveSRVImpressionData >= 0 && CConnectedSearchShellService::_AreQueryParamsSameAsCache(v11, a3, v17, 1) )
        {
          ActiveSRVImpressionData = CUploadQueueManager::SetBatchingMode(this[46], 1);
          if ( ActiveSRVImpressionData >= 0 )
            ActiveSRVImpressionData = ((__int64 (__fastcall *)(struct INamedPropertyStore *, GUID *, struct IStream **))v10->lpVtbl->QueryInterface)(
                                        v10,
                                        &GUID_0000000c_0000_0000_c000_000000000046,
                                        a4);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    }
    if ( v10 )
      ((void (__fastcall *)(struct INamedPropertyStore *))v10->lpVtbl->Release)(v10);
  }
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  return (unsigned int)ActiveSRVImpressionData;
}
