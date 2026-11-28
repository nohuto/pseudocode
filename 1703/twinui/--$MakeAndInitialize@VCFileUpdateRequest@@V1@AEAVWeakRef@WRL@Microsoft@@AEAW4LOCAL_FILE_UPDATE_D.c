/*
 * XREFs of ??$MakeAndInitialize@VCFileUpdateRequest@@V1@AEAVWeakRef@WRL@Microsoft@@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@AEAPEAUIStorageFile@Storage@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCFileUpdateRequest@@AEAVWeakRef@12@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@AEAPEAUIStorageFile@Storage@Windows@@@Z @ 0x180397CDC
 * Callers:
 *     ?OnUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x1803997B0 (-OnUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18018D1C0 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ??0CFileUpdateRequest@@QEAA@XZ @ 0x1803988F4 (--0CFileUpdateRequest@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEAAKXZ @ 0x1803995E8 (-InternalRelease@-$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CFileUpdateRequest@@QEAAJVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISPOSITION@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x180399CAC (-RuntimeClassInitialize@CFileUpdateRequest@@QEAAJVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DIS.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFileUpdateRequest,CFileUpdateRequest,Microsoft::WRL::WeakRef &,enum LOCAL_FILE_UPDATE_DISPOSITION &,Windows::Storage::IStorageFile * &>(
        CFileUpdateRequest **ppvObject,
        Microsoft::WRL::WeakRef *arg1,
        LOCAL_FILE_UPDATE_DISPOSITION *arg2,
        Windows::Storage::IStorageFile **arg3)
{
  CFileUpdateRequest *v8; // rax
  int v9; // edi
  CFileUpdateRequest *v10; // rax
  CFileUpdateRequest *v11; // rbx
  signed __int64 rawValue; // rax
  signed __int64 v13; // rtt
  Microsoft::WRL::ComPtr<CFileUpdateRequest> object; // [rsp+28h] [rbp-18h] BYREF
  __int64 v16; // [rsp+30h] [rbp-10h]
  void **p_buffer; // [rsp+38h] [rbp-8h]
  void *buffer; // [rsp+60h] [rbp+20h] BYREF

  v16 = -2LL;
  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v8 = (CFileUpdateRequest *)operator new(0x80uLL, &std::nothrow);
  buffer = v8;
  if ( v8 )
  {
    CFileUpdateRequest::CFileUpdateRequest(v8);
    v11 = v10;
    object.ptr_ = v10;
    p_buffer = &buffer;
    buffer = arg1->ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&buffer);
    v9 = CFileUpdateRequest::RuntimeClassInitialize(v11, (Microsoft::WRL::WeakRef)&buffer, *arg2, *arg3);
    if ( v9 >= 0 )
    {
      if ( v11 )
      {
        rawValue = v11->refCount_.rawValue;
        while ( rawValue >= 0 )
        {
          if ( (_DWORD)rawValue != 0x7FFFFFFF )
          {
            v13 = rawValue;
            rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&v11->refCount_, rawValue + 1, rawValue);
            if ( v13 != rawValue )
              continue;
          }
          goto LABEL_11;
        }
        Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * rawValue + 16));
      }
LABEL_11:
      *ppvObject = v11;
      v9 = 0;
    }
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CFileUpdateRequest>::InternalRelease(&object);
  return (unsigned int)v9;
}
