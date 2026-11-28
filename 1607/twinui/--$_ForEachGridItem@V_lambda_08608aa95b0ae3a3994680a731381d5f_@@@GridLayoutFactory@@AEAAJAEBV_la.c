/*
 * XREFs of ??$_ForEachGridItem@V_lambda_08608aa95b0ae3a3994680a731381d5f_@@@GridLayoutFactory@@AEAAJAEBV_lambda_08608aa95b0ae3a3994680a731381d5f_@@@Z @ 0x1800B07F0
 * Callers:
 *     ?_AssignItemsToRows@GridLayoutFactory@@AEAAJAEAVGridLayout@@AEBUCSize@Geometry@@@Z @ 0x1800B0EC0 (-_AssignItemsToRows@GridLayoutFactory@@AEAAJAEAVGridLayout@@AEBUCSize@Geometry@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180076560 (-GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     _lambda_08608aa95b0ae3a3994680a731381d5f_::operator() @ 0x1800B2D00 (_lambda_08608aa95b0ae3a3994680a731381d5f_--operator().c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GridLayoutFactory::_ForEachGridItem<_lambda_08608aa95b0ae3a3994680a731381d5f_>(
        __int64 a1,
        __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edi
  CEnumerableObjectCollection *v7; // rcx
  __int64 (__fastcall *v8)(CEnumerableObjectCollection *, unsigned int, const struct _GUID *, void **); // rax
  int v9; // eax
  int v10; // eax
  void *v11; // rcx
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v17; // [rsp+50h] [rbp+8h] BYREF
  void *v18; // [rsp+60h] [rbp+18h] BYREF

  v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 536) + 24LL))(*(_QWORD *)(a1 + 536), &v17);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFD,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp",
      (const char *)(unsigned int)v4,
      v15);
  }
  else
  {
    v6 = 0;
    if ( !v17 )
      return 0LL;
    while ( 1 )
    {
      v18 = 0LL;
      v7 = *(CEnumerableObjectCollection **)(a1 + 536);
      v8 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v7 + 32LL);
      if ( v8 == CEnumerableObjectCollection::GetAt )
        v9 = CEnumerableObjectCollection::GetAt(v7, v6, &GUID_dda13508_825c_43f9_bcd8_7d0dc0e5d932, &v18);
      else
        v9 = v8(v7, v6, &GUID_dda13508_825c_43f9_bcd8_7d0dc0e5d932, &v18);
      v5 = v9;
      if ( v9 < 0 )
      {
        v13 = (unsigned int)v9;
        v14 = 258LL;
        goto LABEL_14;
      }
      v10 = lambda_08608aa95b0ae3a3994680a731381d5f_::operator()(a2, v18);
      v5 = v10;
      if ( v10 < 0 )
        break;
      v11 = v18;
      if ( v18 )
      {
        v18 = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
      }
      if ( ++v6 >= v17 )
        return 0LL;
    }
    v13 = (unsigned int)v10;
    v14 = 259LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp",
      (const char *)v13,
      v15);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  }
  return v5;
}
