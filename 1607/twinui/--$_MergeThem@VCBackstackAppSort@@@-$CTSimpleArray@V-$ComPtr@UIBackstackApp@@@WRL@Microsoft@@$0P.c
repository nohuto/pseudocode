/*
 * XREFs of ??$_MergeThem@VCBackstackAppSort@@@?$CTSimpleArray@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@@@QEAAXAEBVCBackstackAppSort@@_K1@Z @ 0x1802EBEB0
 * Callers:
 *     ??$_MergeSort@VCBackstackAppSort@@@?$CTSimpleArray@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@@@QEAAXAEBVCBackstackAppSort@@_K1@Z @ 0x1802EBD98 (--$_MergeSort@VCBackstackAppSort@@@-$CTSimpleArray@V-$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0P.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x1800BF7C8 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     memcpy_0 @ 0x1801CDF00 (memcpy_0.c)
 *     ?Compare@CBackstackAppSort@@QEBAHAEBV?$ComPtr@UIUnknown@@@WRL@Microsoft@@0@Z @ 0x1802EC2BC (-Compare@CBackstackAppSort@@QEBAHAEBV-$ComPtr@UIUnknown@@@WRL@Microsoft@@0@Z.c)
 */

void *__fastcall CTSimpleArray<Microsoft::WRL::ComPtr<IBackstackApp>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IBackstackApp>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IBackstackApp>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IBackstackApp>>>::_MergeThem<CBackstackAppSort>(
        __int64 *a1,
        CDCompAbstractThumbnail *a2,
        __int64 a3,
        unsigned __int64 a4)
{
  __int64 v4; // rax
  char *v5; // rsi
  void *v7; // rcx
  size_t v8; // rbx
  char *v9; // rdi
  __int64 v10; // r14
  CDCompAbstractThumbnail **v11; // r15
  __int64 v12; // rbp
  char *v13; // r12
  char v14; // si
  __int64 v15; // rcx
  bool v16; // bl
  void *result; // rax
  CDCompAbstractThumbnail *v18; // [rsp+70h] [rbp+8h] BYREF
  CDCompAbstractThumbnail *v19; // [rsp+78h] [rbp+10h] BYREF
  unsigned __int64 v20; // [rsp+80h] [rbp+18h]
  char *v21; // [rsp+88h] [rbp+20h]

  v21 = (char *)a4;
  v19 = a2;
  v4 = *a1;
  v5 = (char *)(a4 >> 1);
  v7 = (void *)a1[2];
  v8 = 8 * (a4 >> 1);
  v9 = (char *)(v4 + 8 * a3);
  v20 = a4 >> 1;
  memcpy_0(v7, v9, v8);
  v10 = 0LL;
  v11 = (CDCompAbstractThumbnail **)&v9[v8];
  v12 = 0LL;
  v13 = v5;
  v14 = 0;
  do
  {
    v18 = *v11;
    Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef((__int64 *)&v18);
    v19 = *(CDCompAbstractThumbnail **)(a1[2] + 8 * v10);
    Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef((__int64 *)&v19);
    v16 = (int)CBackstackAppSort::Compare(v15, &v19, &v18) > 0;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v19);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v18);
    if ( v16 )
    {
      memmove(v9, v11, 8uLL);
      result = v21;
      ++v12;
      ++v13;
      v9 += 8;
      ++v11;
      if ( v13 == v21 )
      {
        result = memcpy_0(v9, (const void *)(a1[2] + 8 * v10), 8LL * (_QWORD)&v21[-v12]);
        v14 = 1;
      }
    }
    else
    {
      result = memmove(v9, (const void *)(a1[2] + 8 * v10), 8uLL);
      ++v12;
      ++v10;
      v9 += 8;
      if ( v10 == v20 )
        v14 = 1;
    }
  }
  while ( !v14 );
  return result;
}
