/*
 * XREFs of ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@$$QEAV01@@Z @ 0x180264DCC
 * Callers:
 *     ??$_ApplyX@EV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@?$_Callable_obj@V_lambda_7cc96d5f93f0bbc8c2be9d17f5242554_@@$0A@@std@@QEAAE$$QEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z @ 0x18025A74C (--$_ApplyX@EV-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@-$_Callable.c)
 * Callees:
 *     ??0RadialControllerActions@Input@Data@Windows@@QEAA@$$QEAU0123@@Z @ 0x1802657FC (--0RadialControllerActions@Input@Data@Windows@@QEAA@$$QEAU0123@@Z.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@PEAX@2@XZ @ 0x18026F96C (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@GU-_ea_18026F96C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rcx
  __int64 *v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax

  Windows::Data::Input::RadialControllerActions::RadialControllerActions(a1, a2);
  v5 = (__int64 *)(v4 + 104);
  *(_QWORD *)(v4 + 104) = 0LL;
  *(_QWORD *)(v4 + 112) = 0LL;
  v6 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActions>>>::_Buyheadnode(v4);
  *v5 = v6;
  *v5 = *(_QWORD *)(a2 + 104);
  *(_QWORD *)(a2 + 104) = v6;
  v7 = v5[1];
  v5[1] = *(_QWORD *)(a2 + 112);
  *(_QWORD *)(a2 + 112) = v7;
  v8 = *(_QWORD *)(a2 + 120);
  *(_QWORD *)(a2 + 120) = 0LL;
  *(_QWORD *)(a1 + 120) = v8;
  *(_QWORD *)(a1 + 128) = *(_QWORD *)(a2 + 128);
  *(_BYTE *)(a1 + 136) = *(_BYTE *)(a2 + 136);
  *(_BYTE *)(a1 + 137) = *(_BYTE *)(a2 + 137);
  return a1;
}
