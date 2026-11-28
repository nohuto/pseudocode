/*
 * XREFs of ?Add@?$CSimpleArray@VCComBSTR@ATL@@V?$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAHAEBVCComBSTR@2@@Z @ 0x180209EE0
 * Callers:
 *     ?_GetHardwareIDs@COperator@@AEAAJW4ACCOUNT_PROVIDER_TYPE@1@PEBG111@Z @ 0x18020AFBC (-_GetHardwareIDs@COperator@@AEAAJW4ACCOUNT_PROVIDER_TYPE@1@PEBG111@Z.c)
 *     ?GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x180210F80 (-GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 *     ?GenerateInternal@SimpleMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x1802117A0 (-GenerateInternal@SimpleMbaeHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 * Callees:
 *     _recalloc @ 0x180015E40 (_recalloc.c)
 *     ??0CComBSTR@ATL@@QEAA@AEBV01@@Z @ 0x18007B6AC (--0CComBSTR@ATL@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::Add(
        __int64 a1,
        const struct ATL::CComBSTR *a2)
{
  int v4; // edi
  int v5; // edi
  bool v6; // sf
  void *v7; // rax
  ATL::CComBSTR *v9; // rcx

  v4 = *(_DWORD *)(a1 + 8);
  if ( v4 == *(_DWORD *)(a1 + 12) )
  {
    if ( *(_DWORD *)(a1 + 12) )
    {
      v6 = (v4 & 0x40000000) != 0;
      v5 = 2 * v4;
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
        goto LABEL_9;
      }
    }
    return 0LL;
  }
LABEL_9:
  v9 = (ATL::CComBSTR *)(*(_QWORD *)a1 + 8LL * *(int *)(a1 + 8));
  if ( v9 )
    ATL::CComBSTR::CComBSTR(v9, a2);
  ++*(_DWORD *)(a1 + 8);
  return 1LL;
}
