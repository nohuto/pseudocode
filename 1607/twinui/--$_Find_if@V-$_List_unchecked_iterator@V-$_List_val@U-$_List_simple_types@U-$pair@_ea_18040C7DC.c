/*
 * XREFs of ??$_Find_if@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@V_lambda_864298cd80e95d490f2720c0bb5c0bdd_@@@std@@YA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@0@V10@0V_lambda_864298cd80e95d490f2720c0bb5c0bdd_@@@Z @ 0x18040C7DC
 * Callers:
 *     ?_FindViewInfoByFrame@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrame@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x1804151D0 (-_FindViewInfoByFrame@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrame@@AEAV-$shared_ptr.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$?0$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@?$pair@_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@QEAA@AEBU?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@1@PEAPEAX@Z @ 0x18040B36C (--$-0$$CB_JV-$shared_ptr@UViewInfoAuto@@@std@@@-$pair@_JV-$shared_ptr@UViewInfoAuto@@@std@@@std@.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::_Find_if<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>>>,_lambda_864298cd80e95d490f2720c0bb5c0bdd_>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 a4)
{
  __int64 v5; // rsi
  __int64 v6; // rbx
  bool v7; // bl
  __int64 v9; // [rsp+28h] [rbp-20h] BYREF
  __int64 v10; // [rsp+30h] [rbp-18h]
  std::_Ref_count_base *v11; // [rsp+38h] [rbp-10h]
  __int64 v12; // [rsp+70h] [rbp+28h] BYREF
  _QWORD *v13; // [rsp+78h] [rbp+30h]
  _QWORD *v14; // [rsp+80h] [rbp+38h]
  __int64 v15; // [rsp+88h] [rbp+40h]

  v15 = a4;
  v14 = a3;
  v13 = a2;
  while ( a2 != a3 )
  {
    std::pair<__int64,std::shared_ptr<ViewInfoAuto>>::pair<__int64,std::shared_ptr<ViewInfoAuto>>(&v9, a2 + 2);
    v5 = v10;
    v12 = *(_QWORD *)(v10 + 8);
    v6 = v12;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v12);
    v7 = v6
      && (*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v5 + 8) + 24LL))(*(_QWORD *)(v5 + 8), v15);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    if ( v11 )
      std::_Ref_count_base::_Decref(v11);
    a2 = v13;
    if ( v7 )
      break;
    a2 = (_QWORD *)*v13;
    v13 = (_QWORD *)*v13;
    a3 = v14;
  }
  *a1 = a2;
  return a1;
}
