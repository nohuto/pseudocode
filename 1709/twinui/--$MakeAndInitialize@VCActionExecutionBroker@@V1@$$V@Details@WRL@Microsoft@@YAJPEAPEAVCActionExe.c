/*
 * XREFs of ??$MakeAndInitialize@VCActionExecutionBroker@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCActionExecutionBroker@@@Z @ 0x1801676CC
 * Callers:
 *     ?CreateInstance@CActionExecutionBrokerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801680D0 (-CreateInstance@CActionExecutionBrokerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CActionExecutionBroker@@QEAA@XZ @ 0x1801679AC (--0CActionExecutionBroker@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@QEAAXPEAVCActionExecutionBroker@@@Z @ 0x180168018 (-Attach@-$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@QEAAXPEAVCActionExecutionBroker@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IEAAKXZ @ 0x1801684B0 (-InternalRelease@-$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CActionExecutionBroker@@QEAAJXZ @ 0x1801685FC (-RuntimeClassInitialize@CActionExecutionBroker@@QEAAJXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CActionExecutionBroker,CActionExecutionBroker,>(
        CActionExecutionBroker **result)
{
  CActionExecutionBroker *v2; // rax
  int v3; // edi
  CActionExecutionBroker *v4; // rax
  CActionExecutionBroker *ptr; // rbx
  signed __int64 rawValue; // rax
  signed __int64 v7; // rtt
  Microsoft::WRL::ComPtr<CActionExecutionBroker> object; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CActionExecutionBroker> allocator; // [rsp+38h] [rbp+10h]

  *result = 0LL;
  v2 = (CActionExecutionBroker *)operator new(0xB0uLL, &std::nothrow);
  allocator.buffer_ = v2;
  if ( v2 )
  {
    CActionExecutionBroker::CActionExecutionBroker(v2);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<CActionExecutionBroker>::Attach(&object, v4);
    ptr = object.ptr_;
    v3 = CActionExecutionBroker::RuntimeClassInitialize(object.ptr_);
    if ( v3 >= 0 )
    {
      if ( ptr )
      {
        rawValue = ptr->refCount_.rawValue;
        while ( rawValue >= 0 )
        {
          v7 = rawValue;
          rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&ptr->refCount_, rawValue + 1, rawValue);
          if ( v7 == rawValue )
            goto LABEL_10;
        }
        _InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
LABEL_10:
        ptr = object.ptr_;
      }
      *result = ptr;
      v3 = 0;
    }
    Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
