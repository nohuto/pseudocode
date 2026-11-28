/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_3970e8c090f727b5546d9152da2a49ac_@@@?$CSimpleHashTable@KV?$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_3970e8c090f727b5546d9152da2a49ac_@@AEBKAEAV?$ComPtr@UITransitionNotification@@@WRL@Microsoft@@@Z @ 0x18053F008
 * Callers:
 *     ?OnOutgoingTransitionCompleted@TransitionCoordinator@@UEAAJXZ @ 0x180042970 (-OnOutgoingTransitionCompleted@TransitionCoordinator@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned long,Microsoft::WRL::ComPtr<ITransitionNotification>,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_3970e8c090f727b5546d9152da2a49ac_>(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v3; // rbx
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  v5 = *a3;
  v3 = v5;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v5);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  return 1LL;
}
