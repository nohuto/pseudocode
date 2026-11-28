/*
 * XREFs of ??$NextProtocol@VInputBuffer@bond@@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@2@U?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@Ul_end@23@@mpl@boost@@@mpl@boost@@@detail@bond@@YA?AU?$pair@W4ProtocolType@1_bond_enumerators@bond@@_N@std@@AEBU?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@Ul_end@23@@mpl@boost@@@mpl@boost@@AEBVRuntimeSchema@1@AEAVInputBuffer@1@AEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@1@@Z @ 0x18024D830
 * Callers:
 *     ??$NextProtocol@VInputBuffer@bond@@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@2@U?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@U?$l_item@U?$long_@$00@mpl@boost@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@@detail@bond@@YA?AU?$pair@W4ProtocolType@1_bond_enumerators@bond@@_N@std@@AEBU?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@U?$l_item@U?$long_@$00@mpl@boost@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@AEBVRuntimeSchema@1@AEAVInputBuffer@1@AEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@1@@Z @ 0x18024D9A4 (--$NextProtocol@VInputBuffer@bond@@V-$To@URadialControllerActionTriggers@Input@Data_ea_18024D9A4.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??$_Apply@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@bond@@@?$bonded@XU?$ProtocolReader@VInputBuffer@bond@@@bond@@@bond@@AEBA_NAEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@1@@Z @ 0x18025A2E0 (--$_Apply@V-$To@URadialControllerActionTriggers@Input@Data@Windows@@V-$RequiredFieldValiadator@U.c)
 *     ??0?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA@AEBVInputBuffer@1@G@Z @ 0x1802632D8 (--0-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA@AEBVInputBuffer@1@G@Z.c)
 *     ??0?$bonded@XU?$ProtocolReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@U?$ProtocolReader@VInputBuffer@bond@@@1@AEBVRuntimeSchema@1@_N@Z @ 0x180264258 (--0-$bonded@XU-$ProtocolReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@U-$ProtocolReader@VInputBuf.c)
 *     ??0blob@bond@@QEAA@AEBV01@@Z @ 0x180265DD4 (--0blob@bond@@QEAA@AEBV01@@Z.c)
 *     ??1?$bonded@XU?$ProtocolReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1802674C0 (--1-$bonded@XU-$ProtocolReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ??1shared_count@detail@boost@@QEAA@XZ @ 0x18026824C (--1shared_count@detail@boost@@QEAA@XZ.c)
 *     ?ReadVersion@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA_NXZ @ 0x18026E210 (-ReadVersion@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA_NXZ.c)
 *     ?UnknownProtocolException@bond@@YAXXZ @ 0x18026F470 (-UnknownProtocolException@bond@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall bond::detail::NextProtocol<bond::InputBuffer,bond::To<Windows::Data::Input::RadialControllerActionTriggers,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionTriggers>>,boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<1>,bond::CompactBinaryReader<bond::InputBuffer>,boost::mpl::l_end>>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  bond *v7; // rcx
  __int64 v8; // rax
  char v9; // al
  _BYTE v11[8]; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE v12[16]; // [rsp+38h] [rbp-D0h] BYREF
  int v13; // [rsp+50h] [rbp-B8h]
  __int64 v14; // [rsp+58h] [rbp-B0h]
  __int64 v15; // [rsp+60h] [rbp-A8h]
  int v16; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v17[32]; // [rsp+70h] [rbp-98h] BYREF
  int v18; // [rsp+90h] [rbp-78h]
  __int16 v19; // [rsp+98h] [rbp-70h]
  _BYTE v20[176]; // [rsp+F8h] [rbp-10h] BYREF

  v15 = -2LL;
  bond::CompactBinaryReader<bond::InputBuffer>::CompactBinaryReader<bond::InputBuffer>(v11, a4);
  if ( !(unsigned __int8)bond::CompactBinaryReader<bond::InputBuffer>::ReadVersion(v11) )
    bond::UnknownProtocolException(v7);
  bond::blob::blob((bond::blob *)v17, (const struct bond::blob *)v11);
  v18 = v13;
  v19 = v14;
  v16 = 1;
  v8 = bond::bonded<void,bond::ProtocolReader<bond::InputBuffer>>::bonded<void,bond::ProtocolReader<bond::InputBuffer>>(
         v20,
         &v16,
         a3);
  v9 = bond::bonded<void,bond::ProtocolReader<bond::InputBuffer>>::_Apply<bond::To<Windows::Data::Input::RadialControllerActionTriggers,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionTriggers>>>(
         v8,
         a5);
  *(_DWORD *)a1 = 16963;
  *(_BYTE *)(a1 + 4) = v9;
  bond::bonded<void,bond::ProtocolReader<bond::InputBuffer>>::~bonded<void,bond::ProtocolReader<bond::InputBuffer>>(v20);
  boost::detail::shared_count::~shared_count((boost::detail::shared_count *)v12);
  return a1;
}
