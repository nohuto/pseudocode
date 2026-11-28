/*
 * XREFs of ??$_Find_if@V?$_Tree_unchecked_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@std@@V_lambda_42135a50c2c1dd82672c125c3ca98c31_@@@std@@YA?AV?$_Tree_unchecked_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@0@V10@0V_lambda_42135a50c2c1dd82672c125c3ca98c31_@@@Z @ 0x1803B7A88
 * Callers:
 *     ?_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@std@@PEAUHWND__@@@Z @ 0x1803CDBE8 (-_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AEAA-AV-$_Tree_iterator@V-$_Tree_val@U-$_Tree.c)
 * Callees:
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x1803BFBC4 (--0-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@@@2@.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1803C33AC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@QEAUHWND__@@UInpu.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@IEAAXXZ @ 0x1803D0EF8 (-_Tidy@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo.c)
 */

_QWORD *__fastcall std::_Find_if<std::_Tree_unchecked_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>>,_lambda_42135a50c2c1dd82672c125c3ca98c31_>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rbx
  __int64 v7; // xmm0_8
  _QWORD *v8; // rax
  bool v9; // bl
  _QWORD *result; // rax
  __int64 v11; // [rsp+20h] [rbp-40h]
  _BYTE v12[24]; // [rsp+28h] [rbp-38h] BYREF
  __int64 v13; // [rsp+40h] [rbp-20h]
  int v14; // [rsp+48h] [rbp-18h]
  __int64 v15; // [rsp+4Ch] [rbp-14h]
  int v16; // [rsp+54h] [rbp-Ch]
  __int64 v17; // [rsp+88h] [rbp+28h] BYREF
  __int64 v18; // [rsp+90h] [rbp+30h]

  v18 = a3;
  v17 = a2;
  while ( a2 != a3 )
  {
    v6 = a2 + 40;
    v11 = *(_QWORD *)(a2 + 32);
    std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(v12, a2 + 40);
    v7 = *(_QWORD *)(v6 + 24);
    v14 = *(_DWORD *)(v6 + 32);
    v16 = *(_DWORD *)(v6 + 44);
    v8 = *(_QWORD **)a4;
    v13 = v7;
    v15 = *(_QWORD *)(v6 + 36);
    v9 = v11 == *v8 || *(_QWORD *)(a4 + 8) == v11;
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Tidy(v12);
    if ( v9 )
    {
      a2 = v17;
      break;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>,std::_Iterator_base0>::operator++(&v17);
    a3 = v18;
    a2 = v17;
  }
  result = a1;
  *a1 = a2;
  return result;
}
