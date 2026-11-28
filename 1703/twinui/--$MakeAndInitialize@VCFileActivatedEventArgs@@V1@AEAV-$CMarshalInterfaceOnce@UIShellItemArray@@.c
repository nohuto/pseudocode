/*
 * XREFs of ??$MakeAndInitialize@VCFileActivatedEventArgs@@V1@AEAV?$CMarshalInterfaceOnce@UIShellItemArray@@@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCFileActivatedEventArgs@@AEAV?$CMarshalInterfaceOnce@UIShellItemArray@@@@AEAPEBG@Z @ 0x1801E73F4
 * Callers:
 *     _lambda_6ac639ae016e0f993ac0707da28f173f_::operator() @ 0x1801E8088 (_lambda_6ac639ae016e0f993ac0707da28f173f_--operator().c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18018D1C0 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ??0CFileActivatedEventArgs@@QEAA@XZ @ 0x1801E7BBC (--0CFileActivatedEventArgs@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCFileActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x1801E8E84 (-InternalRelease@-$ComPtr@VCFileActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CFileActivatedEventArgs@@QEAAJAEAV?$CMarshalInterfaceOnce@UIShellItemArray@@@@PEBG@Z @ 0x1804B8CB8 (-RuntimeClassInitialize@CFileActivatedEventArgs@@QEAAJAEAV-$CMarshalInterfaceOnce@UIShellItemArr.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFileActivatedEventArgs,CFileActivatedEventArgs,CMarshalInterfaceOnce<IShellItemArray> &,unsigned short const * &>(
        CFileActivatedEventArgs **ppvObject,
        CMarshalInterfaceOnce<IShellItemArray> *arg1,
        const wchar_t **arg2)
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

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v6 = (CFileActivatedEventArgs *)operator new(0x1B0uLL, &std::nothrow);
  allocator.buffer_ = v6;
  if ( v6 )
  {
    CFileActivatedEventArgs::CFileActivatedEventArgs(v6);
    v8 = *arg2;
    object.ptr_ = v9;
    v10 = v9;
    v7 = CFileActivatedEventArgs::RuntimeClassInitialize(v9, arg1, v8);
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
  Microsoft::WRL::ComPtr<CFileActivatedEventArgs>::InternalRelease(&object);
  return (unsigned int)v7;
}
