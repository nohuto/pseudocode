/*
 * XREFs of ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIMultitaskingViewVisibilityNotification@@@@AEAAXXZ @ 0x180105D6C
 * Callers:
 *     _lambda_5dc897b16d2ec62a0cb4f80858627a7d_::operator() @ 0x180105C4C (_lambda_5dc897b16d2ec62a0cb4f80858627a7d_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800E6980 (-GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ObjectArrayAdapter<IMultitaskingViewVisibilityNotification>::Iterator::GetCurrentObject(
        unsigned int *a1)
{
  __int64 *v1; // rdi
  __int64 v3; // rcx
  __int64 result; // rax
  CGITCallbackArray *v5; // rsi
  __int64 v6; // rdx
  __int64 (__fastcall *v7)(CGITCallbackArray *, unsigned int, const struct _GUID *, void **); // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (__int64 *)(a1 + 2);
  v3 = *((_QWORD *)a1 + 1);
  if ( v3 )
  {
    *v1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  for ( result = *((_QWORD *)a1 + 2); *a1 < *(_DWORD *)(result + 8); result = *((_QWORD *)a1 + 2) )
  {
    v5 = (CGITCallbackArray *)**((_QWORD **)a1 + 2);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v1);
    v6 = *a1;
    v7 = *(__int64 (__fastcall **)(CGITCallbackArray *, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v5 + 32LL);
    if ( v7 == CGITCallbackArray::GetAt )
      result = CGITCallbackArray::GetAt(v5, v6, &GUID_c59a7a3c_0676_4526_8192_5d0bf9b89b95, (void **)v1);
    else
      result = v7(v5, v6, &GUID_c59a7a3c_0676_4526_8192_5d0bf9b89b95, (void **)v1);
    if ( (int)result >= 0 )
      break;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x32,
      (__int64)"Shell\\inc\\ObjectArrayAdapter.h",
      (const char *)(unsigned int)result);
    ++*a1;
  }
  return result;
}
