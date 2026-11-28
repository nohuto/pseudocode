/*
 * XREFs of ??$Parse@XV?$To@UVoid@bond@@V?$RequiredFieldValiadator@UVoid@bond@@@2@@bond@@VInputBuffer@2@VRuntimeSchema@2@@detail@bond@@YA_NAEBV?$To@UVoid@bond@@V?$RequiredFieldValiadator@UVoid@bond@@@2@@1@U?$ProtocolReader@VInputBuffer@bond@@@1@AEBVRuntimeSchema@1@PEBV41@_N@Z @ 0x18024FAAC
 * Callers:
 *     ??$_Apply@V?$To@UVoid@bond@@V?$RequiredFieldValiadator@UVoid@bond@@@2@@bond@@@?$bonded@XU?$ProtocolReader@VInputBuffer@bond@@@bond@@@bond@@AEBA_NAEBV?$To@UVoid@bond@@V?$RequiredFieldValiadator@UVoid@bond@@@2@@1@@Z @ 0x18025A524 (--$_Apply@V-$To@UVoid@bond@@V-$RequiredFieldValiadator@UVoid@bond@@@2@@bond@@@-$bonded@XU-$Proto.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??$visitation_impl@U?$int_@$0A@@mpl@boost@@U?$visitation_impl_step@U?$l_iter@U?$l_item@U?$long_@$05@mpl@boost@@UValueReader@bond@@U?$l_item@U?$long_@$04@mpl@boost@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@U?$l_item@U?$long_@$03@mpl@boost@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@U?$l_item@U?$long_@$02@mpl@boost@@V?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@U?$l_item@U?$long_@$01@mpl@boost@@V?$JSONReader@VInputBuffer@bond@@@bond@@U?$l_item@U?$long_@$00@mpl@boost@@V?$JsonPrettyReader@VInputBuffer@bond@@@bond@@Ul_end@23@@23@@23@@23@@23@@23@@mpl@boost@@@mpl@boost@@U?$l_iter@Ul_end@mpl@boost@@@23@@variant@detail@3@V?$invoke_visitor@V?$Parser@XVRuntimeSchema@bond@@V?$To@UVoid@bond@@V?$RequiredFieldValiadator@UVoid@bond@@@2@@2@X@detail@bond@@@563@PEAXUhas_fallback_type_@?$variant@U?$over_sequence@U?$l_item@U?$long_@$05@mpl@boost@@UValueReader@bond@@U?$list5@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@V?$SimpleProtocolReader@VInputBuffer@bond@@@2@V?$MafiaBinaryReader@VInputBuffer@bond@@@2@V?$JSONReader@VInputBuffer@bond@@@2@V?$JsonPrettyReader@VInputBuffer@bond@@@2@@23@@mpl@boost@@@0detail@boost@@Uvoid_@023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@@3@@variant@detail@boost@@YA_NHHAEAV?$invoke_visitor@V?$Parser@XVRuntimeSchema@bond@@V?$To@UVoid@bond@@V?$RequiredFieldValiadator@UVoid@bond@@@2@@2@X@detail@bond@@@012@PEAXU?$bool_@$0A@@mpl@2@Uhas_fallback_type_@?$variant@U?$over_sequence@U?$l_item@U?$long_@$05@mpl@boost@@UValueReader@bond@@U?$list5@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@V?$SimpleProtocolReader@VInputBuffer@bond@@@2@V?$MafiaBinaryReader@VInputBuffer@bond@@@2@V?$JSONReader@VInputBuffer@bond@@@2@V?$JsonPrettyReader@VInputBuffer@bond@@@2@@23@@mpl@boost@@@0detail@boost@@Uvoid_@023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@@2@PEAU?$int_@$0A@@52@PEAU?$visitation_impl_step@U?$l_iter@U?$l_item@U?$long_@$05@mpl@boost@@UValueReader@bond@@U?$l_item@U?$long_@$04@mpl@boost@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@U?$l_item@U?$long_@$03@mpl@boost@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@U?$l_item@U?$long_@$02@mpl@boost@@V?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@U?$l_item@U?$long_@$01@mpl@boost@@V?$JSONReader@VInputBuffer@bond@@@bond@@U?$l_item@U?$long_@$00@mpl@boost@@V?$JsonPrettyReader@VInputBuffer@bond@@@bond@@Ul_end@23@@23@@23@@23@@23@@23@@mpl@boost@@@mpl@boost@@U?$l_iter@Ul_end@mpl@boost@@@23@@012@@Z @ 0x18026268C (--$visitation_impl@U-$int_@$0A@@mpl@boost@@U-$visitation_impl_step@U-$l_iter@U-$l_i_ea_18026268C.c)
 *     ??1?$JSONReader@VInputBuffer@bond@@@bond@@QEAA@XZ @ 0x1802666E0 (--1-$JSONReader@VInputBuffer@bond@@@bond@@QEAA@XZ.c)
 *     ??1shared_count@detail@boost@@QEAA@XZ @ 0x18026824C (--1shared_count@detail@boost@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall bond::detail::Parse<void,bond::To<bond::Void,bond::RequiredFieldValiadator<bond::Void>>,bond::InputBuffer,bond::RuntimeSchema>(
        __int64 a1,
        int *a2,
        __int64 a3)
{
  __int64 v4; // rdx
  char has_fallback_type; // bp
  int v6; // ebx
  int v7; // ebx
  _QWORD v9[2]; // [rsp+48h] [rbp-40h] BYREF
  _QWORD v10[3]; // [rsp+58h] [rbp-30h] BYREF
  unsigned int *v11; // [rsp+70h] [rbp-18h]

  v9[1] = -2LL;
  v11 = (unsigned int *)a2;
  v10[1] = a1;
  v10[2] = a3;
  v9[0] = v10;
  if ( *a2 >= 0 )
    v4 = (unsigned int)*a2;
  else
    v4 = (unsigned int)(-1 - *a2);
  has_fallback_type = boost::detail::variant::visitation_impl<boost::mpl::int_<0>,boost::detail::variant::visitation_impl_step<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<6>,bond::ValueReader,boost::mpl::l_item<boost::mpl::long_<5>,bond::CompactBinaryReader<bond::InputBuffer>,boost::mpl::l_item<boost::mpl::long_<4>,bond::SimpleProtocolReader<bond::InputBuffer>,boost::mpl::l_item<boost::mpl::long_<3>,bond::MafiaBinaryReader<bond::InputBuffer>,boost::mpl::l_item<boost::mpl::long_<2>,bond::JSONReader<bond::InputBuffer>,boost::mpl::l_item<boost::mpl::long_<1>,bond::JsonPrettyReader<bond::InputBuffer>,boost::mpl::l_end>>>>>>>,boost::mpl::l_iter<boost::mpl::l_end>>,boost::detail::variant::invoke_visitor<bond::detail::Parser<void,bond::RuntimeSchema,bond::To<bond::Void,bond::RequiredFieldValiadator<bond::Void>>,void>>,void *,boost::variant<boost::detail::variant::over_sequence<boost::mpl::l_item<boost::mpl::long_<6>,bond::ValueReader,boost::mpl::list5<bond::CompactBinaryReader<bond::InputBuffer>,bond::SimpleProtocolReader<bond::InputBuffer>,bond::MafiaBinaryReader<bond::InputBuffer>,bond::JSONReader<bond::InputBuffer>,bond::JsonPrettyReader<bond::InputBuffer>>>>>::has_fallback_type_>(
                        a1,
                        v4,
                        v9,
                        a2 + 2);
  if ( *a2 >= 0 )
    v6 = *a2;
  else
    v6 = -1 - *a2;
  v11 = (unsigned int *)(a2 + 2);
  if ( v6 == 5 )
  {
    v9[0] = a2 + 18;
    boost::detail::shared_count::~shared_count((boost::detail::shared_count *)(a2 + 20));
LABEL_13:
    boost::detail::shared_count::~shared_count((boost::detail::shared_count *)(a2 + 4));
    return has_fallback_type;
  }
  if ( !v6 )
    goto LABEL_13;
  v7 = v6 - 1;
  if ( !v7 || (unsigned int)(v7 - 1) < 2 )
    goto LABEL_13;
  bond::JSONReader<bond::InputBuffer>::~JSONReader<bond::InputBuffer>(a2 + 2);
  return has_fallback_type;
}
