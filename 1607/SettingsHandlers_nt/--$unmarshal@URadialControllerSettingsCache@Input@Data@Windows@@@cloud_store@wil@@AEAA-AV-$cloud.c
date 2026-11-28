/*
 * XREFs of ??$unmarshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@AEBVversioned_buffer@details@1@W4cloud_store_load_options@1@@Z @ 0x180261E2C
 * Callers:
 *     ??$load_with_id@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@PEAUHSTRING__@@W4cloud_store_load_options@1@AEAVLoad@cloud_store_telemetry@details@1@@Z @ 0x18025EE28 (--$load_with_id@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??$NextProtocol@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@VInputBuffer@bond@@V?$To@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@bond@@@4@U?$l_iter@U?$l_item@U?$long_@$03@mpl@boost@@V?$JSONReader@VInputBuffer@bond@@@bond@@U?$l_item@U?$long_@$02@mpl@boost@@V?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@U?$l_item@U?$long_@$01@mpl@boost@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@U?$l_item@U?$long_@$00@mpl@boost@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@Ul_end@23@@23@@23@@23@@mpl@boost@@@mpl@boost@@@detail@bond@@YA?AU?$pair@W4ProtocolType@1_bond_enumerators@bond@@_N@std@@AEBU?$l_iter@U?$l_item@U?$long_@$03@mpl@boost@@V?$JSONReader@VInputBuffer@bond@@@bond@@U?$l_item@U?$long_@$02@mpl@boost@@V?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@U?$l_item@U?$long_@$01@mpl@boost@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@U?$l_item@U?$long_@$00@mpl@boost@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@Ul_end@23@@23@@23@@23@@mpl@boost@@@mpl@boost@@AEAVInputBuffer@1@AEBV?$To@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@bond@@@1@@Z @ 0x18024D758 (--$NextProtocol@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windo_ea_18024D758.c)
 *     ??0?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x180264F84 (--0-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 *     ??0blob@bond@@QEAA@AEBV01@@Z @ 0x180265DD4 (--0blob@bond@@QEAA@AEBV01@@Z.c)
 *     ??0versioned_buffer@details@wil@@QEAA@PEAUIBuffer@Streams@Storage@Windows@@_K@Z @ 0x180266320 (--0versioned_buffer@details@wil@@QEAA@PEAUIBuffer@Streams@Storage@Windows@@_K@Z.c)
 *     ??1shared_count@detail@boost@@QEAA@XZ @ 0x18026824C (--1shared_count@detail@boost@@QEAA@XZ.c)
 *     ?versioned_buffer_to_input_buffer@cloud_store@wil@@AEAA?AVInputBuffer@bond@@AEBVversioned_buffer@details@2@@Z @ 0x18027A330 (-versioned_buffer_to_input_buffer@cloud_store@wil@@AEAA-AVInputBuffer@bond@@AEBVversioned_buffer.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1802A4B68 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall wil::cloud_store::unmarshal<Windows::Data::Input::RadialControllerSettingsCache>(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        char a4)
{
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  _BYTE v14[8]; // [rsp+30h] [rbp-21h] BYREF
  __int64 v15; // [rsp+38h] [rbp-19h]
  _BYTE v16[8]; // [rsp+40h] [rbp-11h] BYREF
  _BYTE v17[24]; // [rsp+48h] [rbp-9h] BYREF
  int v18; // [rsp+60h] [rbp+Fh]
  _BYTE v19[8]; // [rsp+68h] [rbp+17h] BYREF
  _BYTE v20[24]; // [rsp+70h] [rbp+1Fh] BYREF
  int v21; // [rsp+88h] [rbp+37h]
  __int64 v22; // [rsp+90h] [rbp+3Fh]
  char v23; // [rsp+C8h] [rbp+77h] BYREF

  v22 = -2LL;
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>(a2);
  if ( (a4 & 2) != 0 )
  {
    v7 = *a3;
    v8 = *(_QWORD *)(a2 + 16);
    *(_QWORD *)(a2 + 16) = *a3;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    *(_QWORD *)(a2 + 24) = a3[1];
  }
  else
  {
    v9 = (__int64 *)wil::details::versioned_buffer::versioned_buffer((wil::details::versioned_buffer *)v14, 0LL, a3[1]);
    v10 = *v9;
    *v9 = 0LL;
    v11 = *(_QWORD *)(a2 + 16);
    *(_QWORD *)(a2 + 16) = v10;
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    *(_QWORD *)(a2 + 24) = v9[1];
    ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(v14);
    *(_BYTE *)(a2 + 32) = 0;
  }
  if ( *a3 )
  {
    wil::cloud_store::versioned_buffer_to_input_buffer(v7, v19, a3);
    bond::blob::blob((bond::blob *)v16, (const struct bond::blob *)v19);
    v18 = v21;
    v15 = a2;
    bond::detail::NextProtocol<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,bond::InputBuffer,bond::To<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>>,boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<4>,bond::JSONReader<bond::InputBuffer>,boost::mpl::l_item<boost::mpl::long_<3>,bond::MafiaBinaryReader<bond::InputBuffer>,boost::mpl::l_item<boost::mpl::long_<2>,bond::SimpleProtocolReader<bond::InputBuffer>,boost::mpl::l_item<boost::mpl::long_<1>,bond::CompactBinaryReader<bond::InputBuffer>,boost::mpl::l_end>>>>>>(
      (__int64)&v23,
      v12,
      (const struct bond::blob *)v16,
      (__int64)v14);
    boost::detail::shared_count::~shared_count((boost::detail::shared_count *)v17);
    *(_BYTE *)(a2 + 33) = 0;
    boost::detail::shared_count::~shared_count((boost::detail::shared_count *)v20);
  }
  return a2;
}
