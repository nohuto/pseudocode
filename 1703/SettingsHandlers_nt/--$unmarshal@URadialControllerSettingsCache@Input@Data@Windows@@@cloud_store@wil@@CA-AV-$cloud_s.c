/*
 * XREFs of ??$unmarshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@AEBVversioned_buffer@details@1@W4cloud_store_load_options@1@@Z @ 0x1802125F8
 * Callers:
 *     ??$call_load@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@PEAUHSTRING__@@W4cloud_store_load_options@1@@Z @ 0x180210CBC (--$call_load@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0blob@bond@@QEAA@AEBV01@@Z @ 0x1800E2CD0 (--0blob@bond@@QEAA@AEBV01@@Z.c)
 *     ?versioned_buffer_to_input_buffer@cloud_store@wil@@CA?AVInputBuffer@bond@@AEBVversioned_buffer@details@2@@Z @ 0x1800F1D90 (-versioned_buffer_to_input_buffer@cloud_store@wil@@CA-AVInputBuffer@bond@@AEBVversioned_buffer@d.c)
 *     ??$Unmarshal@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@VInputBuffer@bond@@@bond@@YAXVInputBuffer@0@AEAV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z @ 0x18020BAFC (--$Unmarshal@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@VInput.c)
 *     ??0?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x1802138F4 (--0-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x18024DD1C (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::cloud_store::unmarshal<Windows::Data::Input::RadialControllerSettingsCache>(
        __int64 a1,
        __int64 *a2,
        char a3)
{
  __int64 v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rbx
  __int64 v9; // rcx
  const char *v10; // r9
  volatile signed __int32 *v11; // rbx
  __int64 v13; // rcx
  _QWORD v14[2]; // [rsp+28h] [rbp-80h] BYREF
  _QWORD v15[2]; // [rsp+38h] [rbp-70h] BYREF
  _BYTE v16[8]; // [rsp+48h] [rbp-60h] BYREF
  volatile signed __int32 *v17; // [rsp+50h] [rbp-58h]
  int v18; // [rsp+68h] [rbp-40h]
  __int64 v19; // [rsp+70h] [rbp-38h]
  _BYTE v20[32]; // [rsp+78h] [rbp-30h] BYREF
  int v21; // [rsp+98h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v19 = -2LL;
  v5 = a1;
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>(a1);
  if ( (a3 & 2) != 0 )
  {
    v6 = *a2;
    v7 = *(_QWORD *)(v5 + 16);
    *(_QWORD *)(v5 + 16) = *a2;
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    *(_QWORD *)(v5 + 24) = a2[1];
  }
  else
  {
    v8 = a2[1];
    v14[1] = v8;
    v14[0] = 0LL;
    v9 = *(_QWORD *)(v5 + 16);
    *(_QWORD *)(v5 + 16) = 0LL;
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    *(_QWORD *)(v5 + 24) = v8;
    ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(v14);
    *(_BYTE *)(v5 + 32) = 0;
  }
  if ( *a2 )
  {
    wil::cloud_store::versioned_buffer_to_input_buffer((bond::blob *)v16, a2);
    try
    {
      bond::blob::blob((bond::blob *)v20, (const struct bond::blob *)v16);
      v21 = v18;
      bond::Unmarshal<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,bond::InputBuffer>(
        (const struct bond::blob *)v20,
        v5);
      *(_BYTE *)(v5 + 33) = 0;
    }
    catch ( bond::Exception )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x386,
        (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
        v10);
      v15[1] = 0LL;
      v15[0] = 0LL;
      v13 = *(_QWORD *)(a1 + 16);
      *(_QWORD *)(a1 + 16) = 0LL;
      if ( v13 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      *(_QWORD *)(a1 + 24) = 0LL;
      ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(v15);
      v5 = a1;
    }
    v11 = v17;
    if ( v17 )
    {
      if ( _InterlockedExchangeAdd(v17 + 2, 0xFFFFFFFF) == 1 )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
        if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
  }
  return v5;
}
