/*
 * XREFs of _lambda_5dc897b16d2ec62a0cb4f80858627a7d_::operator() @ 0x180105C4C
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_5dc897b16d2ec62a0cb4f80858627a7d_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180105E10 (-Run@-$CTaskWrapper@V_lambda_5dc897b16d2ec62a0cb4f80858627a7d_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x1800E6B70 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIMultitaskingViewVisibilityNotification@@@@AEAAXXZ @ 0x180105D6C (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIMultitaskingViewVisibilityNotification@@@@AEAA.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

unsigned int __fastcall lambda_5dc897b16d2ec62a0cb4f80858627a7d_::operator()(__int64 a1)
{
  CGITCallbackArray *v1; // rbx
  __int64 (__fastcall *v3)(CGITCallbackArray *, unsigned int *); // rax
  int Count; // eax
  unsigned int *v5; // rcx
  __int64 *v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rdx
  CEnumerableObjectCollection *v10; // [rsp+20h] [rbp-40h] BYREF
  unsigned int v11; // [rsp+28h] [rbp-38h] BYREF
  int v12; // [rsp+30h] [rbp-30h] BYREF
  __int64 *v13; // [rsp+38h] [rbp-28h] BYREF
  CEnumerableObjectCollection **v14; // [rsp+40h] [rbp-20h]
  unsigned int v15; // [rsp+48h] [rbp-18h] BYREF
  __int64 v16; // [rsp+50h] [rbp-10h] BYREF
  CEnumerableObjectCollection **v17; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  __int64 *v19; // [rsp+70h] [rbp+10h] BYREF

  v10 = *(CEnumerableObjectCollection **)a1;
  v1 = v10;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v10);
  v11 = 0;
  v3 = *(__int64 (__fastcall **)(CGITCallbackArray *, unsigned int *))(*(_QWORD *)v1 + 24LL);
  if ( v3 == CGITCallbackArray::GetCount )
    Count = CGITCallbackArray::GetCount(v1, &v11);
  else
    Count = v3(v1, &v11);
  if ( Count < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD,
      (__int64)"Shell\\inc\\ObjectArrayAdapter.h",
      (const char *)(unsigned int)Count);
  v12 = 0;
  v13 = 0LL;
  v14 = &v10;
  ObjectArrayAdapter<IMultitaskingViewVisibilityNotification>::Iterator::GetCurrentObject(&v12);
  v5 = &v15;
  v16 = 0LL;
  v15 = v11;
  v17 = &v10;
  while ( 1 )
  {
    ObjectArrayAdapter<IMultitaskingViewVisibilityNotification>::Iterator::GetCurrentObject(v5);
    if ( v12 == v15 && v14 == v17 )
      break;
    v6 = v13;
    v19 = v13;
    if ( v13 )
      (*(void (__fastcall **)(__int64 *))(*v13 + 8))(v13);
    v7 = *v6;
    v8 = *(unsigned int *)(a1 + 8);
    if ( *(_BYTE *)(a1 + 12) )
      (*(void (__fastcall **)(__int64 *, __int64))(v7 + 24))(v6, v8);
    else
      (*(void (__fastcall **)(__int64 *, __int64))(v7 + 32))(v6, v8);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v19);
    ++v12;
    v5 = (unsigned int *)&v12;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v13);
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v10);
}
