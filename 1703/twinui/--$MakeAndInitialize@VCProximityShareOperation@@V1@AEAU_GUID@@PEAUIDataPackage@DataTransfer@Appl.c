/*
 * XREFs of ??$MakeAndInitialize@VCProximityShareOperation@@V1@AEAU_GUID@@PEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCProximityShareOperation@@AEAU_GUID@@$$QEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1804F350C
 * Callers:
 *     ?_LaunchTapSend@DeviceHierarchy@@AEAAXXZ @ 0x1804F4400 (-_LaunchTapSend@DeviceHierarchy@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18018D1C0 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ??0CProximityShareOperation@@QEAA@XZ @ 0x1804F3610 (--0CProximityShareOperation@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCProximityShareOperation@@@WRL@Microsoft@@IEAAKXZ @ 0x1804F3AF0 (-InternalRelease@-$ComPtr@VCProximityShareOperation@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CProximityShareOperation@@QEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x1804F6A50 (-RuntimeClassInitialize@CProximityShareOperation@@QEAAJAEBU_GUID@@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CProximityShareOperation,CProximityShareOperation,_GUID &,Windows::ApplicationModel::DataTransfer::IDataPackage *>(
        CProximityShareOperation **ppvObject,
        _GUID *arg1,
        IUnknown **arg2)
{
  CProximityShareOperation *v6; // rax
  int v7; // edi
  IUnknown *v8; // r8
  CProximityShareOperation *v9; // rax
  CProximityShareOperation *v10; // rbx
  signed __int64 rawValue; // rax
  signed __int64 v12; // rtt
  Microsoft::WRL::ComPtr<CProximityShareOperation> object; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CProximityShareOperation> allocator; // [rsp+58h] [rbp+20h]

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v6 = (CProximityShareOperation *)operator new(0x50uLL, &std::nothrow);
  allocator.buffer_ = v6;
  if ( v6 )
  {
    CProximityShareOperation::CProximityShareOperation(v6);
    v8 = *arg2;
    object.ptr_ = v9;
    v10 = v9;
    v7 = CProximityShareOperation::RuntimeClassInitialize(v9, arg1, v8);
    if ( v7 >= 0 )
    {
      if ( v10 )
      {
        rawValue = v10->refCount_.rawValue;
        while ( rawValue >= 0 )
        {
          if ( (_DWORD)rawValue != 0x7FFFFFFF )
          {
            v12 = rawValue;
            rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&v10->refCount_, rawValue + 1, rawValue);
            if ( v12 != rawValue )
              continue;
          }
          goto LABEL_11;
        }
        Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * rawValue + 16));
      }
LABEL_11:
      *ppvObject = v10;
      v7 = 0;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CProximityShareOperation>::InternalRelease(&object);
  return (unsigned int)v7;
}
