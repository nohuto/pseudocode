/*
 * XREFs of ??$_SelectProtocolAndApply@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@bond@@@?$bonded@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@AEBA_NAEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@1@@Z @ 0x1803B9A6C
 * Callers:
 *     ??$ReadFields@V?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@bond@@@?$StaticParser@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBVRuntimeSchema@1@AEBV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@1@@Z @ 0x1803B45DC (--$ReadFields@V-$To@URadialControllerActions@Input@Data@Windows@@V-$RequiredFieldVa_ea_1803B45DC.c)
 * Callees:
 *     ??$NextProtocol@VInputBuffer@bond@@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@2@U?$l_iter@U?$l_item@U?$long_@$03@mpl@boost@@V?$JSONReader@VInputBuffer@bond@@@bond@@U?$l_item@U?$long_@$02@mpl@boost@@V?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@U?$l_item@U?$long_@$01@mpl@boost@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@U?$l_item@U?$long_@$00@mpl@boost@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@Ul_end@23@@23@@23@@23@@mpl@boost@@@mpl@boost@@@detail@bond@@YA?AU?$pair@W4ProtocolType@1_bond_enumerators@bond@@_N@std@@AEBU?$l_iter@U?$l_item@U?$long_@$03@mpl@boost@@V?$JSONReader@VInputBuffer@bond@@@bond@@U?$l_item@U?$long_@$02@mpl@boost@@V?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@U?$l_item@U?$long_@$01@mpl@boost@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@U?$l_item@U?$long_@$00@mpl@boost@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@Ul_end@23@@23@@23@@23@@mpl@boost@@@mpl@boost@@AEBVRuntimeSchema@1@AEAVInputBuffer@1@AEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@1@@Z @ 0x1803AEF30 (--$NextProtocol@VInputBuffer@bond@@V-$To@URadialControllerActionTriggers@Input@Data_ea_1803AEF30.c)
 *     ??$ReadBlob@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@detail@bond@@YA?AVblob@1@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@@Z @ 0x1803B192C (--$ReadBlob@V-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@detail@bond@@YA-AVblob@1@AEAV-$Si.c)
 *     ??0blob@bond@@QEAA@AEBV01@@Z @ 0x1803C0420 (--0blob@bond@@QEAA@AEBV01@@Z.c)
 *     ??1shared_count@detail@boost@@QEAA@XZ @ 0x1803C240C (--1shared_count@detail@boost@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall bond::bonded<void,bond::SimpleProtocolReader<bond::InputBuffer> &>::_SelectProtocolAndApply<bond::To<Windows::Data::Input::RadialControllerActionTriggers,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionTriggers>>>(
        __int64 a1,
        __int64 a2)
{
  struct bond::blob *v4; // rax
  __int64 v5; // rdx
  __int64 v7; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v8[24]; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v9[8]; // [rsp+58h] [rbp-30h] BYREF
  _BYTE v10[24]; // [rsp+60h] [rbp-28h] BYREF
  int v11; // [rsp+78h] [rbp-10h]
  char v12; // [rsp+90h] [rbp+8h] BYREF
  char v13; // [rsp+94h] [rbp+Ch]

  *(_BYTE *)(a1 + 8) = 0;
  v4 = bond::detail::ReadBlob<bond::SimpleProtocolReader<bond::InputBuffer>>(
         (struct bond::blob *)&v7,
         *(bond::InputBuffer **)a1);
  bond::blob::blob((bond::blob *)v9, v4);
  v11 = 0;
  boost::detail::shared_count::~shared_count((boost::detail::shared_count *)v8);
  bond::detail::NextProtocol<bond::InputBuffer,bond::To<Windows::Data::Input::RadialControllerActionTriggers,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionTriggers>>,boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<4>,bond::JSONReader<bond::InputBuffer>,boost::mpl::l_item<boost::mpl::long_<3>,bond::MafiaBinaryReader<bond::InputBuffer>,boost::mpl::l_item<boost::mpl::long_<2>,bond::SimpleProtocolReader<bond::InputBuffer>,boost::mpl::l_item<boost::mpl::long_<1>,bond::CompactBinaryReader<bond::InputBuffer>,boost::mpl::l_end>>>>>>(
    (__int64)&v12,
    v5,
    a1 + 16,
    (const struct bond::blob *)v9,
    a2);
  boost::detail::shared_count::~shared_count((boost::detail::shared_count *)v10);
  return v13;
}
