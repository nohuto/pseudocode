/*
 * XREFs of ?SerializeAndAddGroupLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUIObjectArray@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x18022170C
 * Callers:
 *     ?EnqueueGroupLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z @ 0x180227F68 (-EnqueueGroupLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180221568 (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180221654 (-GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z.c)
 *     ?_AddObjectToArray@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@Z @ 0x180223E44 (-_AddObjectToArray@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@.c)
 *     ?_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z @ 0x1802243EC (-_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z.c)
 *     ?_CreateBaseMergeUpdate@CJsonSerializer@@AEAAJPEBGW4UI_LAYOUT_ACTION@@PEAPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1802246D4 (-_CreateBaseMergeUpdate@CJsonSerializer@@AEAAJPEBGW4UI_LAYOUT_ACTION@@PEAPEAUIJsonObject@Json@Da.c)
 *     ?_SetBasicEventValues@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180224FD4 (-_SetBasicEventValues@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?GetTelemetryIdFromLocalType@@YAJW4UI_LOCAL_RESULT_TYPE@@_NPEAPEAG@Z @ 0x1804C0214 (-GetTelemetryIdFromLocalType@@YAJW4UI_LOCAL_RESULT_TYPE@@_NPEAPEAG@Z.c)
 */

__int64 __fastcall CJsonSerializer::SerializeAndAddGroupLayoutToArray(
        CJsonSerializer *this,
        const wchar_t *pLocalRankerGroups,
        UI_LAYOUT_ACTION pJsonArray,
        IObjectArray *pszElementId,
        Windows::Data::Json::IJsonArray *layoutAction)
{
  int BaseMergeUpdate; // ebx
  CJsonSerializer *v8; // rcx
  unsigned int v9; // edi
  CJsonSerializer *v10; // rcx
  unsigned int v11; // eax
  bool v12; // dl
  const wchar_t *v13; // rdx
  CJsonSerializer *v14; // rcx
  CJsonSerializer *v15; // rcx
  unsigned int cGroups; // [rsp+30h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<ILocalRankerGroup> spGroup; // [rsp+38h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonArray> spItemArray; // [rsp+40h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> spEventObject; // [rsp+48h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> spItemObject; // [rsp+50h] [rbp-21h] BYREF
  int fIsGroupVisible; // [rsp+58h] [rbp-19h] BYREF
  UI_LOCAL_RESULT_TYPE groupType; // [rsp+5Ch] [rbp-15h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszTelemetryId; // [rsp+60h] [rbp-11h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v25; // [rsp+78h] [rbp+7h] BYREF

  spEventObject.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEventObject);
  BaseMergeUpdate = CJsonSerializer::_CreateBaseMergeUpdate(this, L"Charm,102.1", UI_LAYOUT_INSERT, &spEventObject.ptr_);
  if ( BaseMergeUpdate >= 0 )
  {
    spItemArray.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItemArray);
    BaseMergeUpdate = CJsonSerializer::GetEmptyJsonArray(v8, &spItemArray.ptr_);
    if ( BaseMergeUpdate >= 0 )
    {
      v9 = 0;
      BaseMergeUpdate = pszElementId->GetCount(pszElementId, &cGroups);
      if ( BaseMergeUpdate >= 0 )
      {
        while ( 1 )
        {
          v11 = cGroups;
          if ( v9 >= cGroups )
            break;
          spGroup.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spGroup);
          BaseMergeUpdate = pszElementId->GetAt(
                              pszElementId,
                              v9,
                              &GUID_d7861d14_42f7_41f5_8068_bc5d23fc6415,
                              (void **)&spGroup);
          if ( BaseMergeUpdate >= 0 )
          {
            BaseMergeUpdate = spGroup.ptr_->IsVisible(spGroup.ptr_, &fIsGroupVisible);
            if ( BaseMergeUpdate >= 0 )
            {
              if ( fIsGroupVisible )
              {
                BaseMergeUpdate = spGroup.ptr_->GetItemType(spGroup.ptr_, &groupType);
                if ( BaseMergeUpdate >= 0 )
                {
                  memset(&spszTelemetryId, 0, sizeof(spszTelemetryId));
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTelemetryId);
                  spszTelemetryId._cchStringData = -1LL;
                  spszTelemetryId._cchStringDataCapacity = -1LL;
                  BaseMergeUpdate = GetTelemetryIdFromLocalType(groupType, v12, &spszTelemetryId._pszStringData);
                  if ( BaseMergeUpdate >= 0 )
                  {
                    spItemObject.ptr_ = 0LL;
                    v25.hstr_ = 0LL;
                    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                      &v25,
                      RuntimeClass_Windows_Data_Json_JsonObject,
                      0x1Du,
                      0x1Cu);
                    BaseMergeUpdate = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
                                        v25.hstr_,
                                        (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> >)&spItemObject);
                    if ( BaseMergeUpdate >= 0 )
                    {
                      BaseMergeUpdate = CJsonSerializer::_SetBasicEventValues(
                                          this,
                                          v13,
                                          spszTelemetryId._pszStringData,
                                          spItemObject.ptr_);
                      if ( BaseMergeUpdate >= 0 )
                        BaseMergeUpdate = CJsonSerializer::_AddObjectToArray(v14, spItemObject.ptr_, spItemArray.ptr_);
                    }
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItemObject);
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTelemetryId);
                }
              }
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spGroup);
          ++v9;
          if ( BaseMergeUpdate < 0 )
          {
            v11 = cGroups;
            break;
          }
        }
        if ( BaseMergeUpdate >= 0 && v11 )
          BaseMergeUpdate = CJsonSerializer::_CreateAndSetObjectValue(
                              v10,
                              L"L",
                              (Windows::Data::Json::IJsonObject *)spItemArray.ptr_,
                              spEventObject.ptr_);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItemArray);
    if ( BaseMergeUpdate >= 0 )
      BaseMergeUpdate = CJsonSerializer::_AddObjectToArray(v15, spEventObject.ptr_, layoutAction);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEventObject);
  return (unsigned int)BaseMergeUpdate;
}
