/*
 * XREFs of ??$_MergeThem@VCBackstackAppSort@@@?$CTSimpleArray@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@@@QEAAXAEBVCBackstackAppSort@@_K1@Z @ 0x1801E59BC
 * Callers:
 *     ??$_MergeSort@VCBackstackAppSort@@@?$CTSimpleArray@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@@@QEAAXAEBVCBackstackAppSort@@_K1@Z @ 0x1801E58AC (--$_MergeSort@VCBackstackAppSort@@@-$CTSimpleArray@V-$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0P.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x18008A8C4 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 *     ?Compare@CBackstackAppSort@@QEBAHAEBV?$ComPtr@UIUnknown@@@WRL@Microsoft@@0@Z @ 0x1801E5D58 (-Compare@CBackstackAppSort@@QEBAHAEBV-$ComPtr@UIUnknown@@@WRL@Microsoft@@0@Z.c)
 */

void __fastcall CTSimpleArray<Microsoft::WRL::ComPtr<IBackstackApp>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IBackstackApp>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IBackstackApp>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IBackstackApp>>>::_MergeThem<CBackstackAppSort>(
        CTSimpleArray<Microsoft::WRL::ComPtr<IBackstackApp>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IBackstackApp> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IBackstackApp> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IBackstackApp> > > *this,
        IUnknown *iFirst,
        unsigned __int64 cElems,
        unsigned __int64 tcompare)
{
  Microsoft::WRL::ComPtr<IBackstackApp> *parray; // rax
  unsigned __int64 v5; // rsi
  Microsoft::WRL::ComPtr<IBackstackApp> *parrayT; // rcx
  size_t v8; // rbx
  Microsoft::WRL::ComPtr<IBackstackApp> *v9; // rdi
  __int64 v10; // r14
  IUnknown **p_ptr; // r15
  __int64 v12; // rbp
  unsigned __int64 v13; // r12
  char v14; // si
  CBackstackAppSort *v15; // rcx
  bool v16; // bl
  Microsoft::WRL::ComPtr<IUnknown> spunk2; // [rsp+70h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> spunk1; // [rsp+78h] [rbp+10h] BYREF
  unsigned __int64 v19; // [rsp+80h] [rbp+18h]
  unsigned __int64 v20; // [rsp+88h] [rbp+20h]

  v20 = tcompare;
  spunk1.ptr_ = iFirst;
  parray = this->_parray;
  v5 = tcompare >> 1;
  parrayT = this->_parrayT;
  v8 = tcompare >> 1;
  v9 = &parray[cElems];
  v19 = tcompare >> 1;
  memcpy_0(parrayT, v9, v8 * 8);
  v10 = 0LL;
  p_ptr = &v9[v8].ptr_;
  v12 = 0LL;
  v13 = v5;
  v14 = 0;
  do
  {
    spunk2.ptr_ = *p_ptr;
    Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(&spunk2);
    spunk1.ptr_ = this->_parrayT[v10].ptr_;
    Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(&spunk1);
    v16 = CBackstackAppSort::Compare(v15, &spunk1, &spunk2) > 0;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spunk1);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spunk2);
    if ( v16 )
    {
      memmove(v9, p_ptr, 8uLL);
      ++v12;
      ++v13;
      ++v9;
      ++p_ptr;
      if ( v13 == v20 )
      {
        memcpy_0(v9, &this->_parrayT[v10], 8 * (v20 - v12));
        v14 = 1;
      }
    }
    else
    {
      memmove(v9, &this->_parrayT[v10], 8uLL);
      ++v12;
      ++v10;
      ++v9;
      if ( v10 == v19 )
        v14 = 1;
    }
  }
  while ( !v14 );
}
