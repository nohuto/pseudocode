/*
 * XREFs of ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UITabletModeChangeListener@@@@AEAAXXZ @ 0x18001D3F0
 * Callers:
 *     ?NotifyTabletModeChangeListeners@TabletModeController@@CAXPEAUIObjectArray@@W4_TABLETMODESTATE@@@Z @ 0x18001D2C4 (-NotifyTabletModeChangeListeners@TabletModeController@@CAXPEAUIObjectArray@@W4_TABLETMODESTATE@@.c)
 *     ??0Iterator@?$ObjectArrayAdapter@UITabletModeChangeListener@@@@QEAA@QEAV1@I@Z @ 0x18001D3C4 (--0Iterator@-$ObjectArrayAdapter@UITabletModeChangeListener@@@@QEAA@QEAV1@I@Z.c)
 * Callees:
 *     ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800E6980 (-GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UITabletModeChangeListener@@@WRL@Microsoft@@IEAAKXZ @ 0x180134E94 (-InternalRelease@-$ComPtr@UITabletModeChangeListener@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ObjectArrayAdapter<ITabletModeChangeListener>::Iterator::GetCurrentObject(unsigned int *a1)
{
  void **v1; // rdi
  __int64 result; // rax
  CGITCallbackArray *v4; // rsi
  __int64 v5; // rdx
  __int64 (__fastcall *v6)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **); // rax
  int v7; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (void **)(a1 + 2);
  Microsoft::WRL::ComPtr<ITabletModeChangeListener>::InternalRelease(a1 + 2);
  for ( result = *((_QWORD *)a1 + 2); *a1 < *(_DWORD *)(result + 8); result = *((_QWORD *)a1 + 2) )
  {
    v4 = (CGITCallbackArray *)**((_QWORD **)a1 + 2);
    Microsoft::WRL::ComPtr<ITabletModeChangeListener>::InternalRelease(v1);
    v5 = *a1;
    v6 = *(__int64 (__fastcall **)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v4 + 32LL);
    if ( v6 == CGITCallbackArray::GetAt )
      result = CGITCallbackArray::GetAt(v4, v5, &GUID_86fb57a6_3c81_4f40_a971_6280be4e526e, v1);
    else
      result = v6(v4, v5, &GUID_86fb57a6_3c81_4f40_a971_6280be4e526e, v1);
    if ( (int)result >= 0 )
      break;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x32,
      (unsigned int)"shell\\inc\\objectarrayadapter.h",
      (const char *)(unsigned int)result,
      v7);
    ++*a1;
  }
  return result;
}
