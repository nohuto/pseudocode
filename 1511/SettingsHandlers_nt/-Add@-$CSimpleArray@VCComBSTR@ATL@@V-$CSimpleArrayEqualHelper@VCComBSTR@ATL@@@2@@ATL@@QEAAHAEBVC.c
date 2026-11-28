/*
 * XREFs of ?Add@?$CSimpleArray@VCComBSTR@ATL@@V?$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAHAEBVCComBSTR@2@@Z @ 0x180239D28
 * Callers:
 *     ?_GetHardwareIDs@COperator@@AEAAJW4ACCOUNT_PROVIDER_TYPE@1@PEBG111@Z @ 0x18023AEA8 (-_GetHardwareIDs@COperator@@AEAAJW4ACCOUNT_PROVIDER_TYPE@1@PEBG111@Z.c)
 *     ?GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x180240E30 (-GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 *     ?GenerateInternal@SimpleMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x180241690 (-GenerateInternal@SimpleMbaeHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 * Callees:
 *     _recalloc @ 0x18000E390 (_recalloc.c)
 *     ?InternalSetAtIndex@?$CSimpleArray@VCComBSTR@ATL@@V?$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAXHAEBVCComBSTR@2@@Z @ 0x18023AA60 (-InternalSetAtIndex@-$CSimpleArray@VCComBSTR@ATL@@V-$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@.c)
 */

__int64 __fastcall ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::Add(
        __int64 a1,
        __int64 a2)
{
  int v2; // edi
  int v5; // edi
  bool v6; // sf
  void *v7; // rax

  v2 = *(_DWORD *)(a1 + 8);
  if ( v2 != *(_DWORD *)(a1 + 12) )
    goto LABEL_8;
  if ( *(_DWORD *)(a1 + 12) )
  {
    v6 = (v2 & 0x40000000) != 0;
    v5 = 2 * v2;
    if ( v6 )
      return 0LL;
  }
  else
  {
    v5 = 1;
  }
  if ( (unsigned __int64)v5 <= 0xFFFFFFF )
  {
    v7 = _recalloc(*(void **)a1, v5, 8uLL);
    if ( v7 )
    {
      *(_DWORD *)(a1 + 12) = v5;
      *(_QWORD *)a1 = v7;
LABEL_8:
      ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::InternalSetAtIndex(
        a1,
        *(unsigned int *)(a1 + 8),
        a2);
      ++*(_DWORD *)(a1 + 8);
      return 1LL;
    }
  }
  return 0LL;
}
