/*
 * XREFs of ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@AEBVversioned_buffer@details@1@W4cloud_store_load_options@1@@Z @ 0x1803BD23C
 * Callers:
 *     ??$load_with_id@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUHSTRING__@@W4cloud_store_load_options@1@AEAVLoad@cloud_store_telemetry@details@1@@Z @ 0x1803BB148 (--$load_with_id@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud_s.c)
 * Callees:
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x18018DFB8 (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$NextProtocol@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@VInputBuffer@bond@@V?$To@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@4@U?$l_iter@U?$l_item@U?$long_@$03@mpl@boost@@V?$JSONReader@VInputBuffer@bond@@@bond@@U?$l_item@U?$long_@$02@mpl@boost@@V?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@U?$l_item@U?$long_@$01@mpl@boost@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@U?$l_item@U?$long_@$00@mpl@boost@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@Ul_end@23@@23@@23@@23@@mpl@boost@@@mpl@boost@@@detail@bond@@YA?AU?$pair@W4ProtocolType@1_bond_enumerators@bond@@_N@std@@AEBU?$l_iter@U?$l_item@U?$long_@$03@mpl@boost@@V?$JSONReader@VInputBuffer@bond@@@bond@@U?$l_item@U?$long_@$02@mpl@boost@@V?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@U?$l_item@U?$long_@$01@mpl@boost@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@U?$l_item@U?$long_@$00@mpl@boost@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@Ul_end@23@@23@@23@@23@@mpl@boost@@@mpl@boost@@AEAVInputBuffer@1@AEBV?$To@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@1@@Z @ 0x1803AEB30 (--$NextProtocol@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@_ea_1803AEB30.c)
 *     ??0blob@bond@@QEAA@AEBV01@@Z @ 0x1803C0420 (--0blob@bond@@QEAA@AEBV01@@Z.c)
 *     ??1shared_count@detail@boost@@QEAA@XZ @ 0x1803C240C (--1shared_count@detail@boost@@QEAA@XZ.c)
 *     ?versioned_buffer_to_input_buffer@cloud_store@wil@@AEAA?AVInputBuffer@bond@@AEBVversioned_buffer@details@2@@Z @ 0x1803D6CC8 (-versioned_buffer_to_input_buffer@cloud_store@wil@@AEAA-AVInputBuffer@bond@@AEBVversioned_buffer.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall wil::cloud_store::unmarshal<Windows::Data::Input::RadialControllerSettings>(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        char a4)
{
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rbx
  __int64 v10; // rdx
  _BYTE v12[8]; // [rsp+30h] [rbp-21h] BYREF
  _BYTE v13[24]; // [rsp+38h] [rbp-19h] BYREF
  int v14; // [rsp+50h] [rbp-1h]
  _BYTE v15[8]; // [rsp+58h] [rbp+7h] BYREF
  _BYTE v16[24]; // [rsp+60h] [rbp+Fh] BYREF
  int v17; // [rsp+78h] [rbp+27h]
  __int64 v18; // [rsp+80h] [rbp+2Fh]
  _BYTE v19[8]; // [rsp+88h] [rbp+37h] BYREF
  __int64 v20; // [rsp+90h] [rbp+3Fh]
  char v21; // [rsp+C8h] [rbp+77h] BYREF

  v18 = -2LL;
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>(a2);
  if ( (a4 & 2) != 0 )
  {
    v7 = *a3;
    v8 = *(_QWORD *)(a2 + 120);
    *(_QWORD *)(a2 + 120) = *a3;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    *(_QWORD *)(a2 + 128) = a3[1];
  }
  else
  {
    v9 = a3[1];
    v7 = *(_QWORD *)(a2 + 120);
    *(_QWORD *)(a2 + 120) = 0LL;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    *(_QWORD *)(a2 + 128) = v9;
    *(_BYTE *)(a2 + 136) = 0;
  }
  if ( *a3 )
  {
    wil::cloud_store::versioned_buffer_to_input_buffer(v7, v15, a3);
    bond::blob::blob((bond::blob *)v12, (const struct bond::blob *)v15);
    v14 = v17;
    v20 = a2;
    bond::detail::NextProtocol<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::InputBuffer,bond::To<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>>,boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<4>,bond::JSONReader<bond::InputBuffer>,boost::mpl::l_item<boost::mpl::long_<3>,bond::MafiaBinaryReader<bond::InputBuffer>,boost::mpl::l_item<boost::mpl::long_<2>,bond::SimpleProtocolReader<bond::InputBuffer>,boost::mpl::l_item<boost::mpl::long_<1>,bond::CompactBinaryReader<bond::InputBuffer>,boost::mpl::l_end>>>>>>(
      (__int64)&v21,
      v10,
      (const struct bond::blob *)v12,
      (__int64)v19);
    boost::detail::shared_count::~shared_count((boost::detail::shared_count *)v13);
    *(_BYTE *)(a2 + 137) = 0;
    boost::detail::shared_count::~shared_count((boost::detail::shared_count *)v16);
  }
  return a2;
}
