/*
 * XREFs of ??$MakeAndInitialize@VCDeviceActivatedEventArgs@@V1@AEAPEBGAEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCDeviceActivatedEventArgs@@AEAPEBG1@Z @ 0x1801B7F20
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3a065c238098a15c1024fe20595abe53___::Run @ 0x1801B90A0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3a065c238098a15c1024fe20595abe53___--Run.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CDeviceActivatedEventArgs@@QEAA@XZ @ 0x1801B8248 (--0CDeviceActivatedEventArgs@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCDeviceActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x1801B8CD4 (-InternalRelease@-$ComPtr@VCDeviceActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CDeviceActivatedEventArgs@@QEAAJPEBG0@Z @ 0x180482360 (-RuntimeClassInitialize@CDeviceActivatedEventArgs@@QEAAJPEBG0@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDeviceActivatedEventArgs,CDeviceActivatedEventArgs,unsigned short const * &,unsigned short const * &>(
        CDeviceActivatedEventArgs **result,
        const wchar_t **<args_0>,
        const wchar_t **<args_1>)
{
  CDeviceActivatedEventArgs *v6; // rax
  int v7; // edi
  const wchar_t *v8; // r8
  const wchar_t *v9; // rdx
  CDeviceActivatedEventArgs *v10; // rax
  CDeviceActivatedEventArgs *v11; // rbx
  signed __int64 rawValue; // rax
  signed __int64 v13; // rtt
  Microsoft::WRL::ComPtr<CDeviceActivatedEventArgs> object; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CDeviceActivatedEventArgs> allocator; // [rsp+58h] [rbp+20h]

  *result = 0LL;
  v6 = (CDeviceActivatedEventArgs *)operator new(0x120uLL, &std::nothrow);
  allocator.buffer_ = v6;
  if ( v6 )
  {
    CDeviceActivatedEventArgs::CDeviceActivatedEventArgs(v6);
    v8 = *<args_1>;
    v9 = *<args_0>;
    v11 = v10;
    object.ptr_ = v10;
    v7 = CDeviceActivatedEventArgs::RuntimeClassInitialize(v10, v9, v8);
    if ( v7 >= 0 )
    {
      if ( v11 )
      {
        rawValue = v11->refCount_.rawValue;
        while ( rawValue >= 0 )
        {
          v13 = rawValue;
          rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&v11->refCount_, rawValue + 1, rawValue);
          if ( v13 == rawValue )
            goto LABEL_10;
        }
        _InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
      }
LABEL_10:
      *result = v11;
      v7 = 0;
    }
    Microsoft::WRL::ComPtr<CDeviceActivatedEventArgs>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
