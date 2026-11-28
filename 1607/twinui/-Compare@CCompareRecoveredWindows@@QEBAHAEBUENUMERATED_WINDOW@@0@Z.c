/*
 * XREFs of ?Compare@CCompareRecoveredWindows@@QEBAHAEBUENUMERATED_WINDOW@@0@Z @ 0x180293F24
 * Callers:
 *     ??$_MergeSort@VCCompareRecoveredWindows@@@?$CTSimpleArray@UENUMERATED_WINDOW@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UENUMERATED_WINDOW@@@@V?$CSimpleArrayStandardCompareHelper@UENUMERATED_WINDOW@@@@V?$CSimpleArrayStandardMergeHelper@UENUMERATED_WINDOW@@@@@@QEAAXAEBVCCompareRecoveredWindows@@_K1@Z @ 0x180293D38 (--$_MergeSort@VCCompareRecoveredWindows@@@-$CTSimpleArray@UENUMERATED_WINDOW@@$0PPPPPPPO@V-$CTPo.c)
 *     ??$_MergeThem@VCCompareRecoveredWindows@@@?$CTSimpleArray@UENUMERATED_WINDOW@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UENUMERATED_WINDOW@@@@V?$CSimpleArrayStandardCompareHelper@UENUMERATED_WINDOW@@@@V?$CSimpleArrayStandardMergeHelper@UENUMERATED_WINDOW@@@@@@QEAAXAEBVCCompareRecoveredWindows@@_K1@Z @ 0x180293E14 (--$_MergeThem@VCCompareRecoveredWindows@@@-$CTSimpleArray@UENUMERATED_WINDOW@@$0PPPPPPPO@V-$CTPo.c)
 * Callees:
 *     ?IsApplication@ZBandHelpers@@YA_NW4ZBID@@@Z @ 0x18019266C (-IsApplication@ZBandHelpers@@YA_NW4ZBID@@@Z.c)
 */

__int64 __fastcall CCompareRecoveredWindows::Compare(
        CCompareRecoveredWindows *this,
        const struct ENUMERATED_WINDOW *a2,
        const struct ENUMERATED_WINDOW *a3)
{
  int v3; // r9d
  unsigned int v4; // ebx
  int v6; // r9d
  HWND *v7; // r10
  CCompareRecoveredWindows *pvAttribute; // [rsp+30h] [rbp+8h] BYREF
  char v10; // [rsp+38h] [rbp+10h] BYREF

  pvAttribute = this;
  v3 = *((_DWORD *)a2 + 2);
  v4 = -1;
  if ( v3 == *((_DWORD *)a3 + 2)
    && ZBandHelpers::IsApplication(v3)
    && v6 != 1
    && DwmGetWindowAttribute(*v7, 0xEu, &pvAttribute, 4u) >= 0
    && DwmGetWindowAttribute(*(HWND *)a3, 0xEu, &v10, 4u) >= 0
    && ((unsigned __int8)pvAttribute & 2) != 0
    && (v10 & 2) == 0 )
  {
    return 1;
  }
  return v4;
}
