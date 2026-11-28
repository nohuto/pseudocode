/*
 * XREFs of ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIGlobalRudeWindowNotifications@@@@AEAAXXZ @ 0x1801A678C
 * Callers:
 *     _lambda_398fb67699395cd942e813120536bcb8_::operator() @ 0x1801A6650 (_lambda_398fb67699395cd942e813120536bcb8_--operator().c)
 *     ??0Iterator@?$ObjectArrayAdapter@UIGlobalRudeWindowNotifications@@@@QEAA@QEAV1@I@Z @ 0x1801A6814 (--0Iterator@-$ObjectArrayAdapter@UIGlobalRudeWindowNotifications@@@@QEAA@QEAV1@I@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800E6980 (-GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ObjectArrayAdapter<IGlobalRudeWindowNotifications>::Iterator::GetCurrentObject(__int64 *a1)
{
  __int64 *v1; // rdi
  __int64 result; // rax
  CGITCallbackArray *v4; // rsi
  __int64 v5; // rdx
  __int64 (__fastcall *v6)(CGITCallbackArray *, unsigned int, const struct _GUID *, void **); // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = a1 + 1;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1 + 1);
  for ( result = a1[2]; *(_DWORD *)a1 < *(_DWORD *)(result + 8); result = a1[2] )
  {
    v4 = *(CGITCallbackArray **)a1[2];
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v1);
    v5 = *(unsigned int *)a1;
    v6 = *(__int64 (__fastcall **)(CGITCallbackArray *, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v4 + 32LL);
    if ( v6 == CGITCallbackArray::GetAt )
      result = CGITCallbackArray::GetAt(v4, v5, &GUID_22ba7cc0_8e75_484f_844e_0b6d74105413, (void **)v1);
    else
      result = v6(v4, v5, &GUID_22ba7cc0_8e75_484f_844e_0b6d74105413, (void **)v1);
    if ( (int)result >= 0 )
      break;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x32,
      (__int64)"Shell\\inc\\ObjectArrayAdapter.h",
      (const char *)(unsigned int)result);
    ++*(_DWORD *)a1;
  }
  return result;
}
