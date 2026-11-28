/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_5845e6e4604f51f91a2809903abb4c7b_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800E5720
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?begin@?$ObjectArrayAdapter@UIShellTargetingChangeNotification@@@@QEAA?AVIterator@1@XZ @ 0x1800E5834 (-begin@-$ObjectArrayAdapter@UIShellTargetingChangeNotification@@@@QEAA-AVIterator@1@XZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIShellTargetingChangeNotification@@@@AEAAXXZ @ 0x1800E58D0 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIShellTargetingChangeNotification@@@@AEAAXXZ.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x1800E6B70 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5845e6e4604f51f91a2809903abb4c7b_>::Run(
        __int64 a1)
{
  CGITCallbackArray *v1; // rbx
  __int64 (__fastcall *v3)(CGITCallbackArray *__hidden, unsigned int *); // rax
  int Count; // eax
  unsigned int v5; // ecx
  CGITCallbackArray **v6; // rax
  __int64 v7; // rbx
  CGITCallbackArray *v9; // [rsp+20h] [rbp-40h] BYREF
  unsigned int v10; // [rsp+28h] [rbp-38h] BYREF
  int v11; // [rsp+30h] [rbp-30h] BYREF
  __int64 v12[2]; // [rsp+38h] [rbp-28h] BYREF
  unsigned int v13; // [rsp+48h] [rbp-18h]
  __int64 v14; // [rsp+50h] [rbp-10h] BYREF
  CGITCallbackArray **v15; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  __int64 v17; // [rsp+70h] [rbp+10h] BYREF

  v1 = *(CGITCallbackArray **)(a1 + 16);
  v9 = v1;
  if ( v1 )
    (*(void (__fastcall **)(CGITCallbackArray *))(*(_QWORD *)v1 + 8LL))(v1);
  v10 = 0;
  v3 = *(__int64 (__fastcall **)(CGITCallbackArray *__hidden, unsigned int *))(*(_QWORD *)v1 + 24LL);
  if ( v3 == CGITCallbackArray::GetCount )
    Count = CGITCallbackArray::GetCount(v1, &v10);
  else
    Count = v3(v1, &v10);
  if ( Count < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD,
      (unsigned int)"Shell\\inc\\ObjectArrayAdapter.h",
      (const char *)(unsigned int)Count,
      (int)v9);
  ObjectArrayAdapter<IShellTargetingChangeNotification>::begin(&v9, &v11);
  v5 = v10;
  v6 = &v9;
  v14 = 0LL;
  v15 = &v9;
  v13 = v10;
  while ( v11 != v5 || (CGITCallbackArray **)v12[1] != v6 )
  {
    v7 = v12[0];
    v17 = v12[0];
    if ( v12[0] )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12[0] + 8LL))(v12[0]);
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v7 + 24LL))(
      v7,
      *(unsigned int *)(a1 + 24),
      *(_QWORD *)(a1 + 32));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    ++v11;
    ObjectArrayAdapter<IShellTargetingChangeNotification>::Iterator::GetCurrentObject(&v11);
    v6 = v15;
    v5 = v13;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v9);
}
