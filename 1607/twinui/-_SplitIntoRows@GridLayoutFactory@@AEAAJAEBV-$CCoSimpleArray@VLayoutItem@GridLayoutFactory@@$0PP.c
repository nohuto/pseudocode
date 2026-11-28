/*
 * XREFs of ?_SplitIntoRows@GridLayoutFactory@@AEAAJAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@_KAEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@PEAH@Z @ 0x1800B1108
 * Callers:
 *     ?_CalculateNumberOfRows@GridLayoutFactory@@AEAAJAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@AEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@PEA_KPEAH@Z @ 0x1800B1378 (-_CalculateNumberOfRows@GridLayoutFactory@@AEAAJAEBV-$CCoSimpleArray@VLayoutItem@GridLayoutFacto.c)
 * Callees:
 *     ?s_GetTotalWidthForHeight@GridLayoutFactory@@CAHAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@HHH@Z @ 0x1800A60AC (-s_GetTotalWidthForHeight@GridLayoutFactory@@CAHAEBV-$CCoSimpleArray@VLayoutItem@GridLayoutFacto.c)
 *     ?GetWidthForHeight@CSwitchItemElement@@UEAAHH@Z @ 0x1800A77A0 (-GetWidthForHeight@CSwitchItemElement@@UEAAHH@Z.c)
 *     ?_GetMinimumRowHeight@GridLayoutFactory@@AEAAHXZ @ 0x1800B0794 (-_GetMinimumRowHeight@GridLayoutFactory@@AEAAHXZ.c)
 *     ?_GetMaximumRowHeight@GridLayoutFactory@@AEAAH_K@Z @ 0x1800B0A4C (-_GetMaximumRowHeight@GridLayoutFactory@@AEAAH_K@Z.c)
 *     ??$_Add@$$QEAVLayoutRow@GridLayoutFactory@@@?$CTSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VLayoutRow@GridLayoutFactory@@@@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@V?$CSimpleArrayStandardMergeHelper@VLayoutRow@GridLayoutFactory@@@@@@QEAAJ$$QEAVLayoutRow@GridLayoutFactory@@PEA_K@Z @ 0x1800B32C8 (--$_Add@$$QEAVLayoutRow@GridLayoutFactory@@@-$CTSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPP.c)
 *     ?RemoveAll@?$CTSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VLayoutRow@GridLayoutFactory@@@@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@V?$CSimpleArrayStandardMergeHelper@VLayoutRow@GridLayoutFactory@@@@@@QEAAXXZ @ 0x1800B3390 (-RemoveAll@-$CTSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@VLayout.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VLayoutItem@GridLayoutFactory@@@@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@V?$CSimpleArrayStandardMergeHelper@VLayoutItem@GridLayoutFactory@@@@@@QEAAJ_K0@Z @ 0x180176F48 (-_EnsureCapacity@-$CTSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 *     ?RemoveAll@?$CTSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VLayoutItem@GridLayoutFactory@@@@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@V?$CSimpleArrayStandardMergeHelper@VLayoutItem@GridLayoutFactory@@@@@@QEAAXXZ @ 0x180177064 (-RemoveAll@-$CTSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@VLayou.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GridLayoutFactory::_SplitIntoRows(
        GridLayoutFactory *this,
        unsigned int **a2,
        unsigned __int64 a3,
        _QWORD *a4,
        int *a5)
{
  int v6; // r14d
  __int64 v10; // rbx
  GridLayoutFactory *v11; // rcx
  int v12; // esi
  int v13; // eax
  int TotalWidthForHeight; // eax
  unsigned int *v15; // rbx
  unsigned __int64 v16; // rbp
  int v17; // esi
  unsigned __int64 v18; // rax
  __int64 v19; // r15
  CSwitchItemElement *v20; // rcx
  __int64 v21; // rdx
  __int64 (__fastcall *v22)(CSwitchItemElement *, int); // rax
  int v23; // eax
  CSwitchItemElement *v24; // rcx
  __int64 v25; // rdx
  __int64 (__fastcall *v26)(CSwitchItemElement *, int); // rax
  int WidthForHeight; // eax
  _QWORD *v28; // rsi
  __int64 v29; // rdx
  int v30; // edi
  __int64 v31; // rsi
  CSwitchItemElement *v32; // rcx
  CSwitchItemElement *v33; // rcx
  __int64 v34; // rdx
  __int64 (__fastcall *v35)(CSwitchItemElement *, int); // rax
  int v36; // eax
  int v37; // eax
  int v39; // [rsp+20h] [rbp-68h]
  int v40[2]; // [rsp+20h] [rbp-68h]
  __int64 v41; // [rsp+28h] [rbp-60h]
  _QWORD v42[4]; // [rsp+30h] [rbp-58h] BYREF
  int MinimumRowHeight; // [rsp+50h] [rbp-38h]
  int MaximumRowHeight; // [rsp+54h] [rbp-34h]
  int v45; // [rsp+58h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  int v47; // [rsp+A0h] [rbp+18h]

  v6 = 0;
  *a5 = 0;
  CTSimpleArray<GridLayoutFactory::LayoutRow,4294967294,CTPolicyCoTaskMem<GridLayoutFactory::LayoutRow>,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutRow>,CSimpleArrayStandardMergeHelper<GridLayoutFactory::LayoutRow>>::RemoveAll(a4);
  v10 = 0LL;
  if ( a3 )
  {
    while ( 1 )
    {
      memset(v42, 0, sizeof(v42));
      MinimumRowHeight = GridLayoutFactory::_GetMinimumRowHeight(this);
      MaximumRowHeight = GridLayoutFactory::_GetMaximumRowHeight(v11, a3);
      v45 = *((_DWORD *)this + 12);
      v12 = CTSimpleArray<GridLayoutFactory::LayoutRow,4294967294,CTPolicyCoTaskMem<GridLayoutFactory::LayoutRow>,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutRow>,CSimpleArrayStandardMergeHelper<GridLayoutFactory::LayoutRow>>::_Add<GridLayoutFactory::LayoutRow &&>(
              a4,
              v42);
      CTSimpleArray<GridLayoutFactory::LayoutItem,4294967294,CTPolicyCoTaskMem<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardMergeHelper<GridLayoutFactory::LayoutItem>>::RemoveAll(v42);
      if ( v12 < 0 )
        break;
      if ( ++v10 >= a3 )
        goto LABEL_4;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B9,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp",
      (const char *)(unsigned int)v12,
      v39);
    return (unsigned int)v12;
  }
  else
  {
LABEL_4:
    v13 = GridLayoutFactory::_GetMinimumRowHeight(this);
    TotalWidthForHeight = GridLayoutFactory::s_GetTotalWidthForHeight((__int64)a2, *((_DWORD *)this + 12), v13, 0);
    v15 = *a2;
    v16 = 0LL;
    v17 = TotalWidthForHeight / (int)a3;
    v47 = TotalWidthForHeight / (int)a3;
    v41 = (__int64)&(*a2)[4 * (_QWORD)a2[1]];
    if ( *a2 == (unsigned int *)v41 )
    {
      return 0LL;
    }
    else
    {
      v18 = a3 - 1;
      v19 = 0LL;
      *(_QWORD *)v40 = a3 - 1;
      while ( 1 )
      {
        if ( v16 < v18 )
        {
          v20 = *(CSwitchItemElement **)v15;
          v21 = v15[2];
          v22 = *(__int64 (__fastcall **)(CSwitchItemElement *, int))(**(_QWORD **)v15 + 72LL);
          v23 = v22 == CSwitchItemElement::GetWidthForHeight
              ? CSwitchItemElement::GetWidthForHeight(v20, v21)
              : v22(v20, v21);
          if ( v6 + v23 / 2 > v17
            || ((v24 = *(CSwitchItemElement **)v15,
                 v25 = v15[2],
                 v26 = *(__int64 (__fastcall **)(CSwitchItemElement *, int))(**(_QWORD **)v15 + 72LL),
                 v26 != CSwitchItemElement::GetWidthForHeight)
              ? (WidthForHeight = v26(v24, v25))
              : (WidthForHeight = CSwitchItemElement::GetWidthForHeight(v24, v25)),
                v6 + WidthForHeight > *((_DWORD *)this + 132) - *((_DWORD *)this + 130)) )
          {
            ++v16;
            v19 += 48LL;
            v6 = 0;
          }
        }
        v28 = (_QWORD *)(v19 + *a4);
        v29 = v28[1];
        if ( v29 == v28[3] )
        {
          v30 = CTSimpleArray<GridLayoutFactory::LayoutItem,4294967294,CTPolicyCoTaskMem<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardMergeHelper<GridLayoutFactory::LayoutItem>>::_EnsureCapacity(
                  v19 + *a4,
                  v29 + 1);
          if ( v30 < 0 )
            break;
        }
        ++v28[1];
        v31 = 16LL * v28[1] + *v28 - 16LL;
        if ( v31 )
        {
          v32 = *(CSwitchItemElement **)v15;
          *(_QWORD *)v31 = *(_QWORD *)v15;
          if ( v32 )
            (*(void (__fastcall **)(CSwitchItemElement *))(*(_QWORD *)v32 + 8LL))(v32);
          *(_DWORD *)(v31 + 8) = v15[2];
        }
        v33 = *(CSwitchItemElement **)v15;
        v34 = v15[2];
        v35 = *(__int64 (__fastcall **)(CSwitchItemElement *, int))(**(_QWORD **)v15 + 72LL);
        if ( v35 == CSwitchItemElement::GetWidthForHeight )
          v36 = CSwitchItemElement::GetWidthForHeight(v33, v34);
        else
          v36 = v35(v33, v34);
        v6 += v36;
        v17 = v47;
        v37 = *a5;
        if ( v6 > *a5 )
          v37 = v6;
        *a5 = v37;
        v18 = *(_QWORD *)v40;
        if ( v6 + *((_DWORD *)this + 12) >= v47 )
        {
          if ( v16 < *(_QWORD *)v40 )
          {
            ++v16;
            v19 += 48LL;
            v6 = 0;
          }
        }
        else
        {
          v6 += *((_DWORD *)this + 12);
        }
        v15 += 4;
        if ( v15 == (unsigned int *)v41 )
          return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1D9,
        (unsigned int)"shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp",
        (const char *)(unsigned int)v30,
        v40[0]);
      return (unsigned int)v30;
    }
  }
}
