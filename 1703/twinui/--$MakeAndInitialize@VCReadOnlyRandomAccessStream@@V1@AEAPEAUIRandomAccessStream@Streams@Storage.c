/*
 * XREFs of ??$MakeAndInitialize@VCReadOnlyRandomAccessStream@@V1@AEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCReadOnlyRandomAccessStream@@AEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x1804DE38C
 * Callers:
 *     ?CreateReadOnlyWrapperOnRandomAccessStream@@YAJPEAUIRandomAccessStream@Streams@Storage@Windows@@PEAPEAU1234@@Z @ 0x1804DF444 (-CreateReadOnlyWrapperOnRandomAccessStream@@YAJPEAUIRandomAccessStream@Streams@Storage@Windows@@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18018D1C0 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ??0CReadOnlyRandomAccessStream@@QEAA@XZ @ 0x1804DE8DC (--0CReadOnlyRandomAccessStream@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCReadOnlyRandomAccessStream@@@WRL@Microsoft@@QEAAXPEAVCReadOnlyRandomAccessStream@@@Z @ 0x1804DEFC8 (-Attach@-$ComPtr@VCReadOnlyRandomAccessStream@@@WRL@Microsoft@@QEAAXPEAVCReadOnlyRandomAccessStr.c)
 *     ?InternalRelease@?$ComPtr@VCReadOnlyRandomAccessStream@@@WRL@Microsoft@@IEAAKXZ @ 0x1804DF6DC (-InternalRelease@-$ComPtr@VCReadOnlyRandomAccessStream@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CReadOnlyRandomAccessStream@@QEAAJPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x1804E0078 (-RuntimeClassInitialize@CReadOnlyRandomAccessStream@@QEAAJPEAUIRandomAccessStream@Streams@Storag.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CReadOnlyRandomAccessStream,CReadOnlyRandomAccessStream,Windows::Storage::Streams::IRandomAccessStream * &>(
        CReadOnlyRandomAccessStream **ppvObject,
        Windows::Storage::Streams::IRandomAccessStream **arg1)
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

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v4 = (CReadOnlyRandomAccessStream *)operator new(0x58uLL, &std::nothrow);
  allocator.buffer_ = v4;
  if ( v4 )
  {
    CReadOnlyRandomAccessStream::CReadOnlyRandomAccessStream(v4);
    Microsoft::WRL::ComPtr<CReadOnlyRandomAccessStream>::Attach(&object, v6);
    v7 = *arg1;
    ptr = object.ptr_;
    v5 = CReadOnlyRandomAccessStream::RuntimeClassInitialize(object.ptr_, v7);
    if ( v5 >= 0 )
    {
      if ( ptr )
      {
        rawValue = ptr->refCount_.rawValue;
        while ( rawValue >= 0 )
        {
          if ( (_DWORD)rawValue != 0x7FFFFFFF )
          {
            v10 = rawValue;
            rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&ptr->refCount_, rawValue + 1, rawValue);
            if ( v10 != rawValue )
              continue;
          }
          goto LABEL_11;
        }
        Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * rawValue + 16));
LABEL_11:
        ptr = object.ptr_;
      }
      *ppvObject = ptr;
      v5 = 0;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CReadOnlyRandomAccessStream>::InternalRelease(&object);
  return (unsigned int)v5;
}
