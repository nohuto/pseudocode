/*
 * XREFs of ??$Unmarshal@UIStreamedFileDataRequestedCallback@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803A5AB8
 * Callers:
 *     ?UnmarshalCallbacks@CPickerResultWithMarshaledCallbacks@@IEAAJPEAV?$CCoSimpleArray@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@@@@@@Z @ 0x1803AA50C (-UnmarshalCallbacks@CPickerResultWithMarshaledCallbacks@@IEAAJPEAV-$CCoSimpleArray@V-$ComPtr@UIS.c)
 *     ?Get@?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@QEAAJPEAPEAUIStorageFolder@Storage@Windows@@@Z @ 0x180451470 (-Get@-$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@QEAAJPEAPEAUIStorageFolder@Storage@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall CMarshaledInterface::Unmarshal<IStreamedFileDataRequestedCallback>(
        CMarshaledInterface *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IStreamedFileDataRequestedCallback> > pp)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)pp.ptr_);
  return CMarshaledInterface::_Unmarshal(this, &GUID_fd1cd0ec_09b7_43e3_845d_69f6b4b02922, (void **)&pp.ptr_->ptr_, 0);
}
