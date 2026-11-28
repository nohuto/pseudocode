/*
 * XREFs of ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@AEBVversioned_buffer@details@1@W4cloud_store_load_options@1@@Z @ 0x1802123E0
 * Callers:
 *     ??$call_load@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUHSTRING__@@W4cloud_store_load_options@1@@Z @ 0x180210B3C (--$call_load@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud_stor.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0blob@bond@@QEAA@AEBV01@@Z @ 0x1800E2CD0 (--0blob@bond@@QEAA@AEBV01@@Z.c)
 *     ?versioned_buffer_to_input_buffer@cloud_store@wil@@CA?AVInputBuffer@bond@@AEBVversioned_buffer@details@2@@Z @ 0x1800F1D90 (-versioned_buffer_to_input_buffer@cloud_store@wil@@CA-AVInputBuffer@bond@@AEBVversioned_buffer@d.c)
 *     ??$Unmarshal@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@VInputBuffer@bond@@@bond@@YAXVInputBuffer@0@AEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z @ 0x18020BA78 (--$Unmarshal@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@VInputBuffe.c)
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x1802137F0 (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x18024DD1C (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::cloud_store::unmarshal<Windows::Data::Input::RadialControllerSettings>(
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
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>(a1);
  if ( (a3 & 2) != 0 )
  {
    v6 = *a2;
    v7 = *(_QWORD *)(v5 + 120);
    *(_QWORD *)(v5 + 120) = *a2;
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    *(_QWORD *)(v5 + 128) = a2[1];
  }
  else
  {
    v8 = a2[1];
    v14[1] = v8;
    v14[0] = 0LL;
    v9 = *(_QWORD *)(v5 + 120);
    *(_QWORD *)(v5 + 120) = 0LL;
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    *(_QWORD *)(v5 + 128) = v8;
    ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(v14);
    *(_BYTE *)(v5 + 136) = 0;
  }
  if ( *a2 )
  {
    wil::cloud_store::versioned_buffer_to_input_buffer((bond::blob *)v16, a2);
    try
    {
      bond::blob::blob((bond::blob *)v20, (const struct bond::blob *)v16);
      v21 = v18;
      bond::Unmarshal<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::InputBuffer>(
        (const struct bond::blob *)v20,
        v5);
      *(_BYTE *)(v5 + 137) = 0;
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
      v13 = *(_QWORD *)(a1 + 120);
      *(_QWORD *)(a1 + 120) = 0LL;
      if ( v13 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      *(_QWORD *)(a1 + 128) = 0LL;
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
