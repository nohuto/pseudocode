/*
 * XREFs of ??$_Find_if@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@V_lambda_048117287bb952d2961e1f02ff4794dc_@@@std@@YA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@0@V10@0V_lambda_048117287bb952d2961e1f02ff4794dc_@@@Z @ 0x18040C730
 * Callers:
 *     ?_FindViewPosition@ModalWindowExperienceManager@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@PEBUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1804153B4 (-_FindViewPosition@ModalWindowExperienceManager@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$?0$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@?$pair@_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@QEAA@AEBU?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@1@PEAPEAX@Z @ 0x18040B36C (--$-0$$CB_JV-$shared_ptr@UViewInfoAuto@@@std@@@-$pair@_JV-$shared_ptr@UViewInfoAuto@@@std@@@std@.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Find_if<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>>>,_lambda_048117287bb952d2961e1f02ff4794dc_>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 a4)
{
  bool v5; // bl
  __int64 v7; // [rsp+28h] [rbp-18h] BYREF
  _QWORD *v8; // [rsp+30h] [rbp-10h]
  std::_Ref_count_base *v9; // [rsp+38h] [rbp-8h]
  char v10; // [rsp+60h] [rbp+20h] BYREF
  _QWORD *v11; // [rsp+68h] [rbp+28h]
  _QWORD *v12; // [rsp+70h] [rbp+30h]
  __int64 v13; // [rsp+78h] [rbp+38h]

  v13 = a4;
  v12 = a3;
  v11 = a2;
  while ( a2 != a3 )
  {
    std::pair<__int64,std::shared_ptr<ViewInfoAuto>>::pair<__int64,std::shared_ptr<ViewInfoAuto>>(&v7, a2 + 2);
    v5 = *v8 && (*(int (__fastcall **)(_QWORD, __int64, char *))(*(_QWORD *)*v8 + 72LL))(*v8, v13, &v10) >= 0 && v10;
    if ( v9 )
      std::_Ref_count_base::_Decref(v9);
    a2 = v11;
    if ( v5 )
      break;
    a2 = (_QWORD *)*v11;
    v11 = (_QWORD *)*v11;
    a3 = v12;
  }
  *a1 = a2;
  return a1;
}
