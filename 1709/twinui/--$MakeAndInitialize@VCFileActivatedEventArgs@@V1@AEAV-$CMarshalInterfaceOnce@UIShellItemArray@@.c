/*
 * XREFs of ??$MakeAndInitialize@VCFileActivatedEventArgs@@V1@AEAV?$CMarshalInterfaceOnce@UIShellItemArray@@@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCFileActivatedEventArgs@@AEAV?$CMarshalInterfaceOnce@UIShellItemArray@@@@AEAPEBG@Z @ 0x1801C748C
 * Callers:
 *     _lambda_6ac639ae016e0f993ac0707da28f173f_::operator() @ 0x1801C8140 (_lambda_6ac639ae016e0f993ac0707da28f173f_--operator().c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFileActivatedEventArgs@@QEAA@XZ @ 0x1801C7C50 (--0CFileActivatedEventArgs@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCFileActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x1801C8BF8 (-InternalRelease@-$ComPtr@VCFileActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CFileActivatedEventArgs@@QEAAJAEAV?$CMarshalInterfaceOnce@UIShellItemArray@@@@PEBG@Z @ 0x180482640 (-RuntimeClassInitialize@CFileActivatedEventArgs@@QEAAJAEAV-$CMarshalInterfaceOnce@UIShellItemArr.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFileActivatedEventArgs,CFileActivatedEventArgs,CMarshalInterfaceOnce<IShellItemArray> &,unsigned short const * &>(
        CFileActivatedEventArgs **result,
        CMarshalInterfaceOnce<IShellItemArray> *<args_0>,
        const wchar_t **<args_1>)
{
  CFileActivatedEventArgs *v6; // rax
  int v7; // edi
  const wchar_t *v8; // r8
  CFileActivatedEventArgs *v9; // rax
  CFileActivatedEventArgs *v10; // rbx
  signed __int64 rawValue; // rax
  signed __int64 v12; // rtt
  Microsoft::WRL::ComPtr<CFileActivatedEventArgs> object; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CFileActivatedEventArgs> allocator; // [rsp+58h] [rbp+20h]

  *result = 0LL;
  v6 = (CFileActivatedEventArgs *)operator new(0x1F0uLL, &std::nothrow);
  allocator.buffer_ = v6;
  if ( v6 )
  {
    CFileActivatedEventArgs::CFileActivatedEventArgs(v6);
    v8 = *<args_1>;
    object.ptr_ = v9;
    v10 = v9;
    v7 = CFileActivatedEventArgs::RuntimeClassInitialize(v9, <args_0>, v8);
    if ( v7 >= 0 )
    {
      if ( v10 )
      {
        rawValue = v10->refCount_.rawValue;
        while ( rawValue >= 0 )
        {
          v12 = rawValue;
          rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&v10->refCount_, rawValue + 1, rawValue);
          if ( v12 == rawValue )
            goto LABEL_10;
        }
        _InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
      }
LABEL_10:
      *result = v10;
      v7 = 0;
    }
    Microsoft::WRL::ComPtr<CFileActivatedEventArgs>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
