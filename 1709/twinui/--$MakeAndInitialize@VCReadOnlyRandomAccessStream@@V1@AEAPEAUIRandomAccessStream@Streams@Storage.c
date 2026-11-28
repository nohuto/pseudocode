/*
 * XREFs of ??$MakeAndInitialize@VCReadOnlyRandomAccessStream@@V1@AEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCReadOnlyRandomAccessStream@@AEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x1804A1E5C
 * Callers:
 *     ?CreateReadOnlyWrapperOnRandomAccessStream@@YAJPEAUIRandomAccessStream@Streams@Storage@Windows@@PEAPEAU1234@@Z @ 0x1804A2F04 (-CreateReadOnlyWrapperOnRandomAccessStream@@YAJPEAUIRandomAccessStream@Streams@Storage@Windows@@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CReadOnlyRandomAccessStream@@QEAA@XZ @ 0x1804A23A0 (--0CReadOnlyRandomAccessStream@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCReadOnlyRandomAccessStream@@@WRL@Microsoft@@QEAAXPEAVCReadOnlyRandomAccessStream@@@Z @ 0x1804A2AE8 (-Attach@-$ComPtr@VCReadOnlyRandomAccessStream@@@WRL@Microsoft@@QEAAXPEAVCReadOnlyRandomAccessStr.c)
 *     ?InternalRelease@?$ComPtr@VCReadOnlyRandomAccessStream@@@WRL@Microsoft@@IEAAKXZ @ 0x1804A32B8 (-InternalRelease@-$ComPtr@VCReadOnlyRandomAccessStream@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CReadOnlyRandomAccessStream@@QEAAJPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x1804A3D88 (-RuntimeClassInitialize@CReadOnlyRandomAccessStream@@QEAAJPEAUIRandomAccessStream@Streams@Storag.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CReadOnlyRandomAccessStream,CReadOnlyRandomAccessStream,Windows::Storage::Streams::IRandomAccessStream * &>(
        CReadOnlyRandomAccessStream **result,
        Windows::Storage::Streams::IRandomAccessStream **<args_0>)
{
  CReadOnlyRandomAccessStream *v4; // rax
  int v5; // edi
  CReadOnlyRandomAccessStream *v6; // rax
  Windows::Storage::Streams::IRandomAccessStream *v7; // rdx
  CReadOnlyRandomAccessStream *ptr; // rbx
  signed __int64 rawValue; // rax
  signed __int64 v10; // rtt
  Microsoft::WRL::ComPtr<CReadOnlyRandomAccessStream> object; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CReadOnlyRandomAccessStream> allocator; // [rsp+40h] [rbp+18h]

  *result = 0LL;
  v4 = (CReadOnlyRandomAccessStream *)operator new(0x68uLL, &std::nothrow);
  allocator.buffer_ = v4;
  if ( v4 )
  {
    CReadOnlyRandomAccessStream::CReadOnlyRandomAccessStream(v4);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<CReadOnlyRandomAccessStream>::Attach(&object, v6);
    v7 = *<args_0>;
    ptr = object.ptr_;
    v5 = CReadOnlyRandomAccessStream::RuntimeClassInitialize(object.ptr_, v7);
    if ( v5 >= 0 )
    {
      if ( ptr )
      {
        rawValue = ptr->refCount_.rawValue;
        while ( rawValue >= 0 )
        {
          v10 = rawValue;
          rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&ptr->refCount_, rawValue + 1, rawValue);
          if ( v10 == rawValue )
            goto LABEL_10;
        }
        _InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
LABEL_10:
        ptr = object.ptr_;
      }
      *result = ptr;
      v5 = 0;
    }
    Microsoft::WRL::ComPtr<CReadOnlyRandomAccessStream>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
