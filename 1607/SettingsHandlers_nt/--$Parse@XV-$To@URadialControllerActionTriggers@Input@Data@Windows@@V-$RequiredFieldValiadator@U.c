/*
 * XREFs of ??$Parse@XV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@bond@@VInputBuffer@2@VRuntimeSchema@2@@detail@bond@@YA_NAEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@1@U?$ProtocolReader@VInputBuffer@bond@@@1@AEBVRuntimeSchema@1@PEBV41@_N@Z @ 0x18024F82C
 * Callers:
 *     ??$_Apply@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@bond@@@?$bonded@XU?$ProtocolReader@VInputBuffer@bond@@@bond@@@bond@@AEBA_NAEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@1@@Z @ 0x18025A2E0 (--$_Apply@V-$To@URadialControllerActionTriggers@Input@Data@Windows@@V-$RequiredFieldValiadator@U.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??$Apply@VRuntimeSchema@bond@@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@2@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA_NAEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@1@AEBVRuntimeSchema@1@@Z @ 0x180246388 (--$Apply@VRuntimeSchema@bond@@V-$To@URadialControllerActionTriggers@Input@Data@Windows@@V-$Requi.c)
 *     ??$Apply@VRuntimeSchema@bond@@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@2@@?$DynamicParser@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@QEAA_NAEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@1@AEBVRuntimeSchema@1@@Z @ 0x1802463D0 (--$Apply@VRuntimeSchema@bond@@V-$To@URadialControllerActionTriggers@Input@Data@Wind_ea_1802463D0.c)
 *     ??$Read@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@bond@@@?$ParserInheritance@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@V?$DynamicParser@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@IEAA_NAEBVRuntimeSchema@2@AEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@2@@Z @ 0x180250A44 (--$Read@V-$To@URadialControllerActionTriggers@Input@Data@Windows@@V-$RequiredFieldV_ea_180250A44.c)
 *     ??$Read@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@bond@@@?$ParserInheritance@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@V?$StaticParser@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@IEAA_NAEBVRuntimeSchema@2@AEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@2@@Z @ 0x180250B5C (--$Read@V-$To@URadialControllerActionTriggers@Input@Data@Windows@@V-$RequiredFieldV_ea_180250B5C.c)
 *     ??1?$JSONReader@VInputBuffer@bond@@@bond@@QEAA@XZ @ 0x1802666E0 (--1-$JSONReader@VInputBuffer@bond@@@bond@@QEAA@XZ.c)
 *     ??1shared_count@detail@boost@@QEAA@XZ @ 0x18026824C (--1shared_count@detail@boost@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall bond::detail::Parse<void,bond::To<Windows::Data::Input::RadialControllerActionTriggers,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionTriggers>>,bond::InputBuffer,bond::RuntimeSchema>(
        __int64 a1,
        int *a2,
        __int64 a3)
{
  int v4; // edx
  int v5; // edx
  int v6; // edx
  char v7; // al
  char v8; // si
  int v9; // ebx
  int v10; // ebx
  _DWORD *v12; // [rsp+28h] [rbp-38h] BYREF
  char v13; // [rsp+30h] [rbp-30h]
  __int64 v14; // [rsp+40h] [rbp-20h]
  int *v15; // [rsp+48h] [rbp-18h]

  v14 = -2LL;
  v15 = a2;
  if ( *a2 >= 0 )
    v4 = *a2;
  else
    v4 = -1 - *a2;
  if ( v4 == 5 || !v4 )
  {
    v8 = 0;
  }
  else
  {
    v5 = v4 - 1;
    v12 = a2 + 2;
    v13 = 0;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        if ( v6 == 1 )
          v7 = bond::detail::ParserInheritance<bond::MafiaBinaryReader<bond::InputBuffer> &,bond::DynamicParser<bond::MafiaBinaryReader<bond::InputBuffer> &>>::Read<bond::To<Windows::Data::Input::RadialControllerActionTriggers,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionTriggers>>>(
                 &v12,
                 a3,
                 a1);
        else
          v7 = bond::DynamicParser<bond::JSONReader<bond::InputBuffer> &>::Apply<bond::RuntimeSchema,bond::To<Windows::Data::Input::RadialControllerActionTriggers,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionTriggers>>>(
                 &v12,
                 a1,
                 a3);
      }
      else
      {
        v7 = bond::detail::ParserInheritance<bond::SimpleProtocolReader<bond::InputBuffer> &,bond::StaticParser<bond::SimpleProtocolReader<bond::InputBuffer> &>>::Read<bond::To<Windows::Data::Input::RadialControllerActionTriggers,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionTriggers>>>(
               &v12,
               a3,
               a1);
      }
    }
    else
    {
      v7 = bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::Apply<bond::RuntimeSchema,bond::To<Windows::Data::Input::RadialControllerActionTriggers,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionTriggers>>>(
             (__int64)&v12,
             a1,
             a3);
    }
    v8 = v7;
  }
  if ( *a2 >= 0 )
    v9 = *a2;
  else
    v9 = -1 - *a2;
  v15 = a2 + 2;
  if ( v9 == 5 )
  {
    boost::detail::shared_count::~shared_count((boost::detail::shared_count *)(a2 + 20));
LABEL_24:
    boost::detail::shared_count::~shared_count((boost::detail::shared_count *)(a2 + 4));
    return v8;
  }
  if ( !v9 )
    goto LABEL_24;
  v10 = v9 - 1;
  if ( !v10 || (unsigned int)(v10 - 1) < 2 )
    goto LABEL_24;
  bond::JSONReader<bond::InputBuffer>::~JSONReader<bond::InputBuffer>(a2 + 2);
  return v8;
}
