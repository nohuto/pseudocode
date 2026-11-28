/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@@@VComPtrCompareHelper@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180177904
 * Callers:
 *     _lambda_08608aa95b0ae3a3994680a731381d5f_::operator() @ 0x1800B2D00 (_lambda_08608aa95b0ae3a3994680a731381d5f_--operator().c)
 *     ?SetProperty@LightweightPropertySet@@QEAAJPEBGKPEAUHWND__@@@Z @ 0x180179B50 (-SetProperty@LightweightPropertySet@@QEAAJPEBGKPEAUHWND__@@@Z.c)
 *     ?s_PropEnumCallback@LightweightPropertySet@@CAHPEAUHWND__@@PEAGPEAX_K@Z @ 0x180549250 (-s_PropEnumCallback@LightweightPropertySet@@CAHPEAUHWND__@@PEAGPEAX_K@Z.c)
 * Callees:
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z @ 0x180177A54 (-_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

__int64 __fastcall CTSimpleArray<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>>,ComPtrCompareHelper,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>>>::_EnsureCapacity(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rdi
  unsigned int v4; // ebx
  unsigned __int64 v5; // r9
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // r15
  char *v9; // rax
  char *v10; // rsi
  unsigned __int64 v11; // rax

  v2 = 4294967294LL;
  v4 = -2147024774;
  if ( a2 <= 0xFFFFFFFE )
  {
    v5 = *(_QWORD *)(a1 + 24);
    v4 = 0;
    if ( a2 > v5 )
    {
      v6 = 2 * v5;
      if ( !is_mul_ok(v5, 2uLL) )
        return (unsigned int)-2147024362;
      if ( v5 > 0x1000 )
        v6 = v5 + 4096;
      v7 = v6;
      if ( a2 > v6 )
        v7 = a2;
      if ( v7 <= 0xFFFFFFFE )
      {
        v2 = v6;
        if ( a2 > v6 )
          v2 = a2;
      }
      v8 = 8 * v2;
      if ( is_mul_ok(v2, 8uLL) )
      {
        v9 = (char *)CoTaskMemRealloc(*(LPVOID *)a1, 8 * v2);
        v10 = v9;
        if ( v9 )
        {
          v11 = CTCoAllocPolicy::_CoTaskMemSize(v9);
          if ( v11 > v8 )
            memset_0(&v10[v8], 0, v11 - v8);
          *(_QWORD *)(a1 + 24) = v2;
          *(_QWORD *)a1 = v10;
        }
        else
        {
          return (unsigned int)-2147024882;
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
  }
  return v4;
}
