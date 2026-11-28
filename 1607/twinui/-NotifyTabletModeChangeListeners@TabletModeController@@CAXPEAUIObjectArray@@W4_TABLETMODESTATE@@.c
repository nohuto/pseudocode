/*
 * XREFs of ?NotifyTabletModeChangeListeners@TabletModeController@@CAXPEAUIObjectArray@@W4_TABLETMODESTATE@@@Z @ 0x18001D2C4
 * Callers:
 *     _lambda_fce0a0994e2fccac5f3876b283263a06_::operator() @ 0x18001CF90 (_lambda_fce0a0994e2fccac5f3876b283263a06_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0Iterator@?$ObjectArrayAdapter@UITabletModeChangeListener@@@@QEAA@QEAV1@I@Z @ 0x18001D3C4 (--0Iterator@-$ObjectArrayAdapter@UITabletModeChangeListener@@@@QEAA@QEAV1@I@Z.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UITabletModeChangeListener@@@@AEAAXXZ @ 0x18001D3F0 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UITabletModeChangeListener@@@@AEAAXXZ.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x1800E6B70 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UITabletModeChangeListener@@@WRL@Microsoft@@IEAAKXZ @ 0x180134E94 (-InternalRelease@-$ComPtr@UITabletModeChangeListener@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModeController::NotifyTabletModeChangeListeners(CGITCallbackArray *a1, unsigned int a2)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(CGITCallbackArray *__hidden, unsigned int *); // rax
  int Count; // eax
  __int64 v7; // rbx
  CGITCallbackArray *v9; // [rsp+20h] [rbp-40h] BYREF
  unsigned int v10; // [rsp+28h] [rbp-38h] BYREF
  int v11; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v12[2]; // [rsp+38h] [rbp-28h] BYREF
  int v13; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v14[8]; // [rsp+50h] [rbp-10h] BYREF
  __int64 v15; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  __int64 v17; // [rsp+70h] [rbp+10h] BYREF

  v9 = a1;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v9);
  v4 = *(_QWORD *)a1;
  v10 = 0;
  v5 = *(__int64 (__fastcall **)(CGITCallbackArray *__hidden, unsigned int *))(v4 + 24);
  if ( v5 == CGITCallbackArray::GetCount )
    Count = CGITCallbackArray::GetCount(a1, &v10);
  else
    Count = v5(a1, &v10);
  if ( Count < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD,
      (unsigned int)"shell\\inc\\objectarrayadapter.h",
      (const char *)(unsigned int)Count,
      (int)v9);
  ObjectArrayAdapter<ITabletModeChangeListener>::Iterator::Iterator(&v11, &v9, 0LL);
  ObjectArrayAdapter<ITabletModeChangeListener>::Iterator::Iterator(&v13, &v9, v10);
  while ( v11 != v13 || v12[1] != v15 )
  {
    v7 = v12[0];
    v17 = v12[0];
    if ( v12[0] )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v12[0] + 8LL))(v12[0]);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, a2);
    Microsoft::WRL::ComPtr<ITabletModeChangeListener>::InternalRelease(&v17);
    ++v11;
    ObjectArrayAdapter<ITabletModeChangeListener>::Iterator::GetCurrentObject(&v11);
  }
  Microsoft::WRL::ComPtr<ITabletModeChangeListener>::InternalRelease(v14);
  Microsoft::WRL::ComPtr<ITabletModeChangeListener>::InternalRelease(v12);
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v9);
}
