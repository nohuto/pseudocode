/*
 * XREFs of _lambda_08608aa95b0ae3a3994680a731381d5f_::operator() @ 0x1800B2D00
 * Callers:
 *     ??$_ForEachGridItem@V_lambda_08608aa95b0ae3a3994680a731381d5f_@@@GridLayoutFactory@@AEAAJAEBV_lambda_08608aa95b0ae3a3994680a731381d5f_@@@Z @ 0x1800B07F0 (--$_ForEachGridItem@V_lambda_08608aa95b0ae3a3994680a731381d5f_@@@GridLayoutFactory@@AEAAJAEBV_la.c)
 * Callees:
 *     ?GetWidthForHeight@CSwitchItemElement@@UEAAHH@Z @ 0x1800A77A0 (-GetWidthForHeight@CSwitchItemElement@@UEAAHH@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddRow@GridLayout@@QEAAJPEA_K@Z @ 0x180141BB0 (-AddRow@GridLayout@@QEAAJPEA_K@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@@@VComPtrCompareHelper@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180177904 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@$0PPPP.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_08608aa95b0ae3a3994680a731381d5f_::operator()(__int64 *a1, CSwitchItemElement *a2)
{
  __int64 v2; // rax
  __int64 v6; // rdx
  __int64 (__fastcall *v7)(CSwitchItemElement *, int); // rax
  int WidthForHeight; // eax
  int v9; // edx
  int v10; // ecx
  int v11; // esi
  _QWORD *v12; // rdi
  __int64 v13; // rdx
  CSwitchItemElement **v14; // rax
  int v16; // eax
  __int64 v17; // rdx
  __int64 (__fastcall *v18)(CSwitchItemElement *, int); // rax
  int v19; // eax
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  int v22; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *a1;
  v6 = *(unsigned int *)(v2 + 4);
  v7 = *(__int64 (__fastcall **)(CSwitchItemElement *, int))(*(_QWORD *)a2 + 72LL);
  if ( v7 == CSwitchItemElement::GetWidthForHeight )
    WidthForHeight = CSwitchItemElement::GetWidthForHeight(a2, v6);
  else
    WidthForHeight = v7(a2, v6);
  v9 = WidthForHeight;
  v10 = *(_DWORD *)a1[1];
  if ( v10 )
  {
    v9 = *(_DWORD *)(a1[2] + 48) + WidthForHeight;
    if ( v9 + v10 > *(_DWORD *)*a1 )
    {
      v16 = GridLayout::AddRow((GridLayout *)a1[3], (unsigned __int64 *)a1[4]);
      v11 = v16;
      if ( v16 < 0 )
      {
        v20 = (unsigned int)v16;
        v21 = 670LL;
LABEL_19:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v21,
          (unsigned int)"shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp",
          (const char *)v20,
          v22);
        return (unsigned int)v11;
      }
      *(_DWORD *)a1[1] = 0;
      v17 = *(unsigned int *)(*a1 + 4);
      v18 = *(__int64 (__fastcall **)(CSwitchItemElement *, int))(*(_QWORD *)a2 + 72LL);
      if ( v18 == CSwitchItemElement::GetWidthForHeight )
        v19 = CSwitchItemElement::GetWidthForHeight(a2, v17);
      else
        v19 = v18(a2, v17);
      v9 = v19;
    }
  }
  *(_DWORD *)a1[1] += v9;
  (*(void (__fastcall **)(CSwitchItemElement *))(*(_QWORD *)a2 + 8LL))(a2);
  v11 = 0;
  v12 = (_QWORD *)(56LL * *(_QWORD *)a1[4] + *(_QWORD *)(a1[3] + 48));
  v13 = v12[4];
  if ( v13 != v12[6]
    || (v11 = CTSimpleArray<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>>,ComPtrCompareHelper,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>>>::_EnsureCapacity(
                v12 + 3,
                v13 + 1),
        v11 >= 0) )
  {
    v14 = (CSwitchItemElement **)(v12[3] + 8 * v12[4]++);
    if ( v14 )
    {
      *v14 = a2;
      (*(void (__fastcall **)(CSwitchItemElement *))(*(_QWORD *)a2 + 8LL))(a2);
    }
  }
  (*(void (__fastcall **)(CSwitchItemElement *))(*(_QWORD *)a2 + 16LL))(a2);
  if ( v11 < 0 )
  {
    v20 = (unsigned int)v11;
    v21 = 680LL;
    goto LABEL_19;
  }
  return (unsigned int)v11;
}
