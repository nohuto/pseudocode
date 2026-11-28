/*
 * XREFs of ??$MakeAndInitialize@VCDeviceActivatedEventArgs@@V1@AEAPEBGAEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCDeviceActivatedEventArgs@@AEAPEBG1@Z @ 0x1801D94C0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3a065c238098a15c1024fe20595abe53___::Run @ 0x1801DA760 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3a065c238098a15c1024fe20595abe53___--Run.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18018D1C0 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ??0CDeviceActivatedEventArgs@@QEAA@XZ @ 0x1801D97F8 (--0CDeviceActivatedEventArgs@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCDeviceActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x1801DA370 (-InternalRelease@-$ComPtr@VCDeviceActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CDeviceActivatedEventArgs@@QEAAJPEBG0@Z @ 0x1804B8960 (-RuntimeClassInitialize@CDeviceActivatedEventArgs@@QEAAJPEBG0@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDeviceActivatedEventArgs,CDeviceActivatedEventArgs,unsigned short const * &,unsigned short const * &>(
        CDeviceActivatedEventArgs **ppvObject,
        const wchar_t **arg1,
        const wchar_t **arg2)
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

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v6 = (CDeviceActivatedEventArgs *)operator new(0xF8uLL, &std::nothrow);
  allocator.buffer_ = v6;
  if ( v6 )
  {
    CDeviceActivatedEventArgs::CDeviceActivatedEventArgs(v6);
    v8 = *arg2;
    v9 = *arg1;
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
      v7 = 0;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CDeviceActivatedEventArgs>::InternalRelease(&object);
  return (unsigned int)v7;
}
