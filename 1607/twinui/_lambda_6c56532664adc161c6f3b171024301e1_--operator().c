/*
 * XREFs of _lambda_6c56532664adc161c6f3b171024301e1_::operator() @ 0x1801A69D4
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_6c56532664adc161c6f3b171024301e1_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1801A6980 (-Run@-$CTaskWrapper@V_lambda_6c56532664adc161c6f3b171024301e1_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??DIterator@?$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA?AV?$ComPtr@UIEnterpriseIdChangeNotification@@@WRL@Microsoft@@XZ @ 0x180090358 (--DIterator@-$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA-AV-$ComPtr@UIEnterpris.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x1800E6B70 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?end@?$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@QEAA?AVIterator@1@XZ @ 0x1801A684C (-end@-$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@QEAA-AVIterator@1@XZ.c)
 *     ?begin@?$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@QEAA?AVIterator@1@XZ @ 0x1801A6878 (-begin@-$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@QEAA-AVIterator@1@XZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@AEAAXXZ @ 0x1801A6AF0 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@AEAAXXZ.c)
 *     ?OnRudeWindowStateChange@CEdgeUiManager@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x1801A6BB0 (-OnRudeWindowStateChange@CEdgeUiManager@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
unsigned int __fastcall lambda_6c56532664adc161c6f3b171024301e1_::operator()(__int64 a1)
{
  CGITCallbackArray *v2; // rbx
  __int64 (__fastcall *v3)(CGITCallbackArray *, unsigned int *); // rax
  int Count; // eax
  __int64 v6; // r8
  __int64 v7; // rdx
  void (__fastcall *v8)(__int64, __int64, __int64); // rax
  CEnumerableObjectCollection *v9; // [rsp+28h] [rbp-48h] BYREF
  unsigned int v10; // [rsp+30h] [rbp-40h] BYREF
  int v11; // [rsp+38h] [rbp-38h] BYREF
  __int64 v12[2]; // [rsp+40h] [rbp-30h] BYREF
  int v13; // [rsp+50h] [rbp-20h] BYREF
  __int64 v14[3]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  __int64 v16; // [rsp+80h] [rbp+10h] BYREF

  v9 = *(CEnumerableObjectCollection **)a1;
  v2 = v9;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v9);
  v10 = 0;
  v3 = *(__int64 (__fastcall **)(CGITCallbackArray *, unsigned int *))(*(_QWORD *)v2 + 24LL);
  if ( v3 == CGITCallbackArray::GetCount )
    Count = CGITCallbackArray::GetCount(v2, &v10);
  else
    Count = v3(v2, &v10);
  if ( Count < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD,
      (__int64)"Shell\\inc\\ObjectArrayAdapter.h",
      (const char *)(unsigned int)Count);
  ObjectArrayAdapter<IRudeWindowManagerEvents>::begin((__int64)&v9, (__int64)&v11);
  ObjectArrayAdapter<IRudeWindowManagerEvents>::end((__int64)&v9, (__int64)&v13);
  while ( v11 != v13 || v12[1] != v14[1] )
  {
    ObjectArrayAdapter<IEnterpriseIdChangeNotification>::Iterator::operator*((__int64)&v11, &v16);
    v6 = *(_QWORD *)(a1 + 16);
    v7 = *(unsigned int *)(a1 + 8);
    v8 = *(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v16 + 24LL);
    if ( (char *)v8 == (char *)CEdgeUiManager::OnRudeWindowStateChange )
      CEdgeUiManager::OnRudeWindowStateChange(v16, v7, v6);
    else
      v8(v16, v7, v6);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
    ++v11;
    ObjectArrayAdapter<IRudeWindowManagerEvents>::Iterator::GetCurrentObject(&v11);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v14);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v12);
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v9);
}
