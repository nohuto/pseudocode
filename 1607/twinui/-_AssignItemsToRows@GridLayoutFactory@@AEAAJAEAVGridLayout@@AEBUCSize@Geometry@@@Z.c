/*
 * XREFs of ?_AssignItemsToRows@GridLayoutFactory@@AEAAJAEAVGridLayout@@AEBUCSize@Geometry@@@Z @ 0x1800B0EC0
 * Callers:
 *     ?LayoutItems@GridLayoutFactory@@QEAAJAEAVGridLayout@@@Z @ 0x1800B156C (-LayoutItems@GridLayoutFactory@@QEAAJAEAVGridLayout@@@Z.c)
 * Callees:
 *     ??$_ForEachGridItem@V_lambda_08608aa95b0ae3a3994680a731381d5f_@@@GridLayoutFactory@@AEAAJAEBV_lambda_08608aa95b0ae3a3994680a731381d5f_@@@Z @ 0x1800B07F0 (--$_ForEachGridItem@V_lambda_08608aa95b0ae3a3994680a731381d5f_@@@GridLayoutFactory@@AEAAJAEBV_la.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddRow@GridLayout@@QEAAJPEA_K@Z @ 0x180141BB0 (-AddRow@GridLayout@@QEAAJPEA_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GridLayoutFactory::_AssignItemsToRows(
        GridLayoutFactory *this,
        struct GridLayout *a2,
        const struct Geometry::CSize *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // rdx
  unsigned __int64 v10; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v11[5]; // [rsp+28h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  int v13; // [rsp+70h] [rbp+20h] BYREF
  int v14; // [rsp+88h] [rbp+38h] BYREF

  v6 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 67) + 24LL))(*((_QWORD *)this + 67), &v13);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = 645LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp",
      (const char *)(unsigned int)v6,
      v10);
    return v7;
  }
  if ( !v13 )
    return 0LL;
  v14 = 0;
  v6 = GridLayout::AddRow(a2, &v10);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = 651LL;
    goto LABEL_10;
  }
  v11[0] = a3;
  v11[1] = &v14;
  v11[2] = this;
  v11[4] = &v10;
  v11[3] = a2;
  v6 = GridLayoutFactory::_ForEachGridItem<_lambda_08608aa95b0ae3a3994680a731381d5f_>((__int64)this, (__int64)v11);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = 682LL;
    goto LABEL_10;
  }
  return v7;
}
