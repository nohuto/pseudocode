/*
 * XREFs of _lambda_8ad3f418415a7c27417d9d19a8e692f2_::operator() @ 0x18053A788
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_8ad3f418415a7c27417d9d19a8e692f2_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18053AE10 (-Run@-$CTaskWrapper@V_lambda_8ad3f418415a7c27417d9d19a8e692f2_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??0Iterator@?$ObjectArrayAdapter@UITabletModeAvailabilityChangeListener@@@@QEAA@QEAV1@I@Z @ 0x18053A6C0 (--0Iterator@-$ObjectArrayAdapter@UITabletModeAvailabilityChangeListener@@@@QEAA@QEAV1@I@Z.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UITabletModeAvailabilityChangeListener@@@@AEAAXXZ @ 0x18053AB64 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UITabletModeAvailabilityChangeListener@@@@AEAAXX.c)
 */

unsigned int __fastcall lambda_8ad3f418415a7c27417d9d19a8e692f2_::operator()(unsigned __int8 *a1)
{
  CEnumerableObjectCollection *v1; // rbx
  int v3; // eax
  __int64 v4; // rbx
  CEnumerableObjectCollection *v6; // [rsp+20h] [rbp-40h] BYREF
  int v7; // [rsp+28h] [rbp-38h] BYREF
  int v8; // [rsp+30h] [rbp-30h] BYREF
  __int64 v9[2]; // [rsp+38h] [rbp-28h] BYREF
  int v10; // [rsp+48h] [rbp-18h] BYREF
  __int64 v11[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  __int64 v13; // [rsp+70h] [rbp+10h] BYREF

  v6 = (CEnumerableObjectCollection *)*((_QWORD *)a1 + 1);
  v1 = v6;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v6);
  v7 = 0;
  v3 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, int *))(*(_QWORD *)v1 + 24LL))(v1, &v7);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD,
      (__int64)"shell\\inc\\objectarrayadapter.h",
      (const char *)(unsigned int)v3);
  ObjectArrayAdapter<ITabletModeAvailabilityChangeListener>::Iterator::Iterator((__int64)&v8, (__int64)&v6, 0);
  ObjectArrayAdapter<ITabletModeAvailabilityChangeListener>::Iterator::Iterator((__int64)&v10, (__int64)&v6, v7);
  while ( v8 != v10 || v9[1] != v11[1] )
  {
    v4 = v9[0];
    v13 = v9[0];
    if ( v9[0] )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9[0] + 8LL))(v9[0]);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, *a1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    ++v8;
    ObjectArrayAdapter<ITabletModeAvailabilityChangeListener>::Iterator::GetCurrentObject(&v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v6);
}
