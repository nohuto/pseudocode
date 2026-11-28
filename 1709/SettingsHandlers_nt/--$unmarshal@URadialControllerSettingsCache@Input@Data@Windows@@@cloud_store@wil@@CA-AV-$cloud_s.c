/*
 * XREFs of ??$unmarshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@AEBVversioned_buffer@details@1@W4cloud_store_load_options@1@@Z @ 0x1801D1280
 * Callers:
 *     ??$call_load@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@PEAUHSTRING__@@W4cloud_store_load_options@1@@Z @ 0x1801CF984 (--$call_load@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud.c)
 * Callees:
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180028DA4 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ??$Deserialize@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z @ 0x18002CDC4 (--$Deserialize@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V-$C.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??0?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA@AEBV01@@Z @ 0x1800C8994 (--0-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA@AEBV01@@Z.c)
 *     ??0?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA@AEBVInputBuffer@1@G@Z @ 0x1800C89B8 (--0-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA@AEBVInputBuffer@1@G@Z.c)
 *     ??1?$shared_ptr@D@boost@@QEAA@XZ @ 0x1800CA088 (--1-$shared_ptr@D@boost@@QEAA@XZ.c)
 *     ?ReadVersion@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA_NXZ @ 0x1800CC428 (-ReadVersion@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA_NXZ.c)
 *     ?UnknownProtocolException@bond@@YAXXZ @ 0x1800CCEA8 (-UnknownProtocolException@bond@@YAXXZ.c)
 *     ?versioned_buffer_to_input_buffer@cloud_store@wil@@CA?AVInputBuffer@bond@@AEBVversioned_buffer@details@2@@Z @ 0x1800D0030 (-versioned_buffer_to_input_buffer@cloud_store@wil@@CA-AVInputBuffer@bond@@AEBVversioned_buffer@d.c)
 *     ??0?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x1801D208C (--0-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall wil::cloud_store::unmarshal<Windows::Data::Input::RadialControllerSettingsCache>(
        __int64 a1,
        __int64 *a2,
        char a3)
{
  __int64 v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rbx
  __int64 v9; // rcx
  bond *v10; // rcx
  __int64 v11; // rax
  const char *v12; // r9
  volatile signed __int32 *v13; // rbx
  __int64 v15; // rcx
  __int64 v16[2]; // [rsp+28h] [rbp-C0h] BYREF
  __int64 v17[3]; // [rsp+38h] [rbp-B0h] BYREF
  _BYTE v18[8]; // [rsp+50h] [rbp-98h] BYREF
  volatile signed __int32 *v19; // [rsp+58h] [rbp-90h]
  _BYTE v20[48]; // [rsp+78h] [rbp-70h] BYREF
  _BYTE v21[56]; // [rsp+A8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v17[2] = -2LL;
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
    v16[1] = v8;
    v16[0] = 0LL;
    v9 = *(_QWORD *)(v5 + 16);
    *(_QWORD *)(v5 + 16) = 0LL;
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    *(_QWORD *)(v5 + 24) = v8;
    ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(v16);
    *(_BYTE *)(v5 + 32) = 0;
  }
  if ( *a2 )
  {
    wil::cloud_store::versioned_buffer_to_input_buffer((bond::blob *)v18, a2);
    try
    {
      bond::CompactBinaryReader<bond::InputBuffer>::CompactBinaryReader<bond::InputBuffer>(
        (bond::blob *)v20,
        (const struct bond::blob *)v18);
      if ( !bond::CompactBinaryReader<bond::InputBuffer>::ReadVersion((__int64)v20) )
        bond::UnknownProtocolException(v10);
      v11 = bond::CompactBinaryReader<bond::InputBuffer>::CompactBinaryReader<bond::InputBuffer>(
              (bond::blob *)v21,
              (const struct bond::blob *)v20);
      bond::Deserialize<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,bond::CompactBinaryReader<bond::InputBuffer>>(
        v11,
        v5);
      *(_BYTE *)(v5 + 33) = 0;
      boost::shared_ptr<char>::~shared_ptr<char>((__int64)v20);
    }
    catch ( bond::Exception )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x3EA,
        (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
        v12);
      v17[1] = 0LL;
      v17[0] = 0LL;
      v15 = *(_QWORD *)(a1 + 16);
      *(_QWORD *)(a1 + 16) = 0LL;
      if ( v15 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      *(_QWORD *)(a1 + 24) = 0LL;
      ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(v17);
      v5 = a1;
    }
    v13 = v19;
    if ( v19 )
    {
      if ( _InterlockedExchangeAdd(v19 + 2, 0xFFFFFFFF) == 1 )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL))(v13);
        if ( _InterlockedExchangeAdd(v13 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
  }
  return v5;
}
