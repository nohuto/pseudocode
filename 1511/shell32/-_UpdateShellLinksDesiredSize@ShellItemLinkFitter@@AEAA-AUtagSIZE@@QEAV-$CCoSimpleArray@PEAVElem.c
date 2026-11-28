/*
 * XREFs of ?_UpdateShellLinksDesiredSize@ShellItemLinkFitter@@AEAA?AUtagSIZE@@QEAV?$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@@@JPEAVSurface@DirectUI@@@Z @ 0x180470E64
 * Callers:
 *     ?_SelfLayoutUpdateDesiredSize@ShellItemLinkFitter@@UEAA?AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z @ 0x180470910 (-_SelfLayoutUpdateDesiredSize@ShellItemLinkFitter@@UEAA-AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$SortEx@VElementWidthComparer@@@?$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PEAVElement@DirectUI@@@@@@QEAAJAEBVElementWidthComparer@@@Z @ 0x18046E394 (--$SortEx@VElementWidthComparer@@@-$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V-$CTPolicyCo.c)
 */

_DWORD *__fastcall ShellItemLinkFitter::_UpdateShellLinksDesiredSize(__int64 a1, _DWORD *a2, __int64 a3, int a4)
{
  unsigned int v6; // ebp
  unsigned int v8; // edi
  __int64 v9; // rsi
  signed int v10; // r8d
  DirectUI::Element *v11; // rcx
  int v12; // eax
  _BYTE v14[4]; // [rsp+30h] [rbp-58h] BYREF
  char v15; // [rsp+34h] [rbp-54h] BYREF
  int v16; // [rsp+40h] [rbp-48h] BYREF
  int v17; // [rsp+44h] [rbp-44h]

  *a2 = 0;
  a2[1] = 0;
  v6 = *(_DWORD *)(a3 + 8);
  if ( v6 )
  {
    v14[0] = 0;
    CTSimpleArray<DirectUI::Element *,4294967294,CTPolicyCoTaskMem<DirectUI::Element *>,CSimpleArrayStandardCompareHelper<DirectUI::Element *>,CSimpleArrayStandardMergeHelper<DirectUI::Element *>>::SortEx<ElementWidthComparer>(
      a3,
      (__int64)v14);
    v8 = 0;
    v9 = 0LL;
    do
    {
      v10 = 0;
      if ( a4 > 0 )
        v10 = a4 / (v6 - v8);
      v11 = *(DirectUI::Element **)(v9 + *(_QWORD *)a3);
      if ( v10 <= 0 )
      {
        DirectUI::Element::_UpdateDesiredSize(v11, (unsigned int)&v15, 0, 0LL);
      }
      else
      {
        DirectUI::Element::_UpdateDesiredSize(v11, (unsigned int)&v16, v10, (struct DirectUI::Surface *)0x7FFFFFFF);
        v12 = v16;
        *a2 += v16;
        a4 -= v12;
        if ( v17 > a2[1] )
          a2[1] = v17;
      }
      ++v8;
      v9 += 8LL;
    }
    while ( v8 < v6 );
  }
  return a2;
}
