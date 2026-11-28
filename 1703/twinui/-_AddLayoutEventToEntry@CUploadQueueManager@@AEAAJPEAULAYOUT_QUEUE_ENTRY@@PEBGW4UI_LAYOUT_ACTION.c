/*
 * XREFs of ?_AddLayoutEventToEntry@CUploadQueueManager@@AEAAJPEAULAYOUT_QUEUE_ENTRY@@PEBGW4UI_LAYOUT_ACTION@@_N@Z @ 0x180228808
 * Callers:
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x180228120 (-EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_AddObjectToArray@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@Z @ 0x180223E44 (-_AddObjectToArray@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@.c)
 *     ?_CreateBaseMergeUpdate@CJsonSerializer@@AEAAJPEBGW4UI_LAYOUT_ACTION@@PEAPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1802246D4 (-_CreateBaseMergeUpdate@CJsonSerializer@@AEAAJPEBGW4UI_LAYOUT_ACTION@@PEAPEAUIJsonObject@Json@Da.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1804A1DA8 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 */

__int64 __fastcall CUploadQueueManager::_AddLayoutEventToEntry(
        CUploadQueueManager *this,
        LAYOUT_QUEUE_ENTRY *pQueueEntry,
        const wchar_t *pszTelemetryId,
        UI_LAYOUT_ACTION layoutAction,
        bool fIsApp)
{
  CJsonSerializer *ptr; // rbx
  Windows::Data::Json::IJsonArray *v7; // r15
  CJsonSerializer *v10; // rcx
  int BaseMergeUpdate; // ebx
  unsigned __int64 v12; // r8
  unsigned __int64 celem; // rdx
  wchar_t **v14; // rdx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppId; // [rsp+20h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v17; // [rsp+60h] [rbp+20h] BYREF

  ptr = this->_spJsonSerializer.ptr_;
  v7 = pQueueEntry->spJSONPayload.ptr_;
  v17.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  BaseMergeUpdate = CJsonSerializer::_CreateBaseMergeUpdate(
                      ptr,
                      pszTelemetryId,
                      layoutAction,
                      (Windows::Data::Json::IJsonObject **)&v17);
  if ( BaseMergeUpdate >= 0 )
    BaseMergeUpdate = CJsonSerializer::_AddObjectToArray(v10, (Windows::Data::Json::IJsonObject *)v17.ptr_, v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  if ( BaseMergeUpdate >= 0 && fIsApp )
  {
    memset(&spszAppId, 0, sizeof(spszAppId));
    BaseMergeUpdate = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                        &spszAppId,
                        pszTelemetryId,
                        0xFFFFFFFFFFFFFFFFuLL);
    if ( BaseMergeUpdate >= 0 )
    {
      celem = pQueueEntry->rgAppIds._celem;
      BaseMergeUpdate = 0;
      if ( celem != pQueueEntry->rgAppIds._celemCapacity
        || (BaseMergeUpdate = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                                (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&pQueueEntry->rgAppIds,
                                celem + 1,
                                v12),
            BaseMergeUpdate >= 0) )
      {
        v14 = &pQueueEntry->rgAppIds._parray[pQueueEntry->rgAppIds._celem++];
        if ( v14 )
          *v14 = spszAppId._pszStringData;
      }
      if ( BaseMergeUpdate >= 0 )
        memset(&spszAppId, 0, sizeof(spszAppId));
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
  }
  return (unsigned int)BaseMergeUpdate;
}
