/*
 * XREFs of _lambda_398fb67699395cd942e813120536bcb8_::operator() @ 0x1801A6650
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_398fb67699395cd942e813120536bcb8_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1801A6640 (-Run@-$CTaskWrapper@V_lambda_398fb67699395cd942e813120536bcb8_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??DIterator@?$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA?AV?$ComPtr@UIEnterpriseIdChangeNotification@@@WRL@Microsoft@@XZ @ 0x180090358 (--DIterator@-$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA-AV-$ComPtr@UIEnterpris.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x1800E6B70 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?begin@?$ObjectArrayAdapter@UIGlobalRudeWindowNotifications@@@@QEAA?AVIterator@1@XZ @ 0x1801A648C (-begin@-$ObjectArrayAdapter@UIGlobalRudeWindowNotifications@@@@QEAA-AVIterator@1@XZ.c)
 *     ?end@?$ObjectArrayAdapter@UIGlobalRudeWindowNotifications@@@@QEAA?AVIterator@1@XZ @ 0x1801A64B8 (-end@-$ObjectArrayAdapter@UIGlobalRudeWindowNotifications@@@@QEAA-AVIterator@1@XZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIGlobalRudeWindowNotifications@@@@AEAAXXZ @ 0x1801A678C (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIGlobalRudeWindowNotifications@@@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
unsigned int __fastcall lambda_398fb67699395cd942e813120536bcb8_::operator()(__int64 a1)
{
  CGITCallbackArray *v2; // rbx
  __int64 (__fastcall *v3)(CGITCallbackArray *, unsigned int *); // rax
  int Count; // eax
  CEnumerableObjectCollection *v6; // [rsp+38h] [rbp-48h] BYREF
  unsigned int v7; // [rsp+40h] [rbp-40h] BYREF
  int v8; // [rsp+48h] [rbp-38h] BYREF
  __int64 v9[2]; // [rsp+50h] [rbp-30h] BYREF
  int v10; // [rsp+60h] [rbp-20h] BYREF
  __int64 v11[3]; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]
  __int64 v13; // [rsp+90h] [rbp+10h] BYREF

  v6 = *(CEnumerableObjectCollection **)a1;
  v2 = v6;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v6);
  v7 = 0;
  v3 = *(__int64 (__fastcall **)(CGITCallbackArray *, unsigned int *))(*(_QWORD *)v2 + 24LL);
  if ( v3 == CGITCallbackArray::GetCount )
    Count = CGITCallbackArray::GetCount(v2, &v7);
  else
    Count = v3(v2, &v7);
  if ( Count < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD,
      (__int64)"Shell\\inc\\ObjectArrayAdapter.h",
      (const char *)(unsigned int)Count);
  ObjectArrayAdapter<IGlobalRudeWindowNotifications>::begin((__int64)&v6, (__int64)&v8);
  ObjectArrayAdapter<IGlobalRudeWindowNotifications>::end((__int64)&v6, (__int64)&v10);
  while ( v8 != v10 || v9[1] != v11[1] )
  {
    ObjectArrayAdapter<IEnterpriseIdChangeNotification>::Iterator::operator*((__int64)&v8, &v13);
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v13 + 24LL))(
      v13,
      *(_QWORD *)(a1 + 8),
      *(unsigned int *)(a1 + 16),
      *(_QWORD *)(a1 + 24));
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
    ++v8;
    ObjectArrayAdapter<IGlobalRudeWindowNotifications>::Iterator::GetCurrentObject(&v8);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v11);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v9);
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v6);
}
