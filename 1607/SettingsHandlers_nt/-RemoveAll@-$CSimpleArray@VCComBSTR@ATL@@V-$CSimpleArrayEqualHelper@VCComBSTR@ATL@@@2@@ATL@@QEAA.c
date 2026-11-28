/*
 * XREFs of ?RemoveAll@?$CSimpleArray@VCComBSTR@ATL@@V?$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAXXZ @ 0x1802AC9D0
 * Callers:
 *     ??1?$CSimpleArray@VCComBSTR@ATL@@V?$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAA@XZ @ 0x1802AB8A4 (--1-$CSimpleArray@VCComBSTR@ATL@@V-$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAA@XZ.c)
 *     ??1COperator@@QEAA@XZ @ 0x1802AB8B0 (--1COperator@@QEAA@XZ.c)
 *     ?_GetHardwareIDs@COperator@@AEAAJW4ACCOUNT_PROVIDER_TYPE@1@PEBG111@Z @ 0x1802ACCB8 (-_GetHardwareIDs@COperator@@AEAAJW4ACCOUNT_PROVIDER_TYPE@1@PEBG111@Z.c)
 *     ??1MbaeHardwareIdGeneratorBase@@UEAA@XZ @ 0x1802B2624 (--1MbaeHardwareIdGeneratorBase@@UEAA@XZ.c)
 *     ?GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x1802B2940 (-GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 *     ?GenerateInternal@SimpleMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x1802B31A0 (-GenerateInternal@SimpleMbaeHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::RemoveAll(__int64 a1)
{
  int v2; // edi
  __int64 v3; // rsi

  if ( *(_QWORD *)a1 )
  {
    v2 = 0;
    if ( *(int *)(a1 + 8) > 0 )
    {
      v3 = 0LL;
      do
      {
        SysFreeString(*(BSTR *)(v3 + *(_QWORD *)a1));
        ++v2;
        v3 += 8LL;
      }
      while ( v2 < *(_DWORD *)(a1 + 8) );
    }
    free(*(void **)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 12) = 0;
}
