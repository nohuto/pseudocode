/*
 * XREFs of ?ConvertJsonValueToValueTypePair@ITrigger@Diagnostics@Microsoft@@SA?AUValueTypePair@@AEBVJsonValue@@@Z @ 0x180030314
 * Callers:
 *     ?IsSatisfied@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x1800315D0 (-IsSatisfied@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$map.c)
 *     ?IsSatisfied@CDualPropertyFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x180041910 (-IsSatisfied@CDualPropertyFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$map@U.c)
 *     ?GetTopLevelPropertyAsString@ITrigger@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x180107684 (-GetTopLevelPropertyAsString@ITrigger@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$char_t.c)
 * Callees:
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@N@Z @ 0x180014F68 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@N@Z.c)
 *     ??0ValueTypePair@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4_TDH_IN_TYPE@@@Z @ 0x18002FAC4 (--0ValueTypePair@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@W4_TDH_I.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x18003058C (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003140C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG_K@Z @ 0x180032ACC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003B8B0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180045530 (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x1800773E4 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x180078B2C (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@@SA?AV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBVJsonValue@@@Z @ 0x18007B940 (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@@SA-AV-$bas.c)
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x18007D110 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x1800848A8 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x180086EA0 (-GetUnchecked@-$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_J@Z @ 0x180107A64 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@_J@Z.c)
 */

// Hidden C++ exception states: #wind=7
_DWORD *__fastcall Microsoft::Diagnostics::ITrigger::ConvertJsonValueToValueTypePair(_DWORD *a1, __int64 a2)
{
  char v4; // al
  wchar_t *v5; // rdx
  __int64 v6; // rdx
  _BYTE *v7; // rcx
  double Unchecked; // xmm0_8
  void *v9; // rax
  void *v10; // rax
  void *v11; // rax
  void *v12; // rax
  void *v13; // rax
  _OWORD v15[2]; // [rsp+38h] [rbp-9h] BYREF
  _BYTE Src[48]; // [rsp+58h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  switch ( *(unsigned __int8 *)(a2 + 7) )
  {
    case 0xC9u:
      if ( *(_DWORD *)(a2 + 8) == 8 )
        *(_QWORD *)&v15[0] = *(_QWORD *)JsonValue::Data((JsonValue *)a2, 0LL);
      else
        *(_QWORD *)&v15[0] = 0LL;
      v13 = (void *)std::to_wstring(Src);
      ValueTypePair::ValueTypePair(a1, v13, 10);
      goto LABEL_25;
    case 0xCAu:
      if ( *(_DWORD *)(a2 + 8) == 16 )
        v15[0] = *(_OWORD *)JsonValue::Data((JsonValue *)a2, 0LL);
      else
        v15[0] = 0uLL;
      v12 = (void *)Microsoft::Diagnostics::Utils::StringFromGUID(Src);
      ValueTypePair::ValueTypePair(a1, v12, 15);
LABEL_25:
      v7 = Src;
      goto LABEL_26;
    case 0xF7u:
      JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(v15);
      v11 = (void *)std::wstring::wstring(v15, *(_QWORD *)&v15[0], *((_QWORD *)&v15[0] + 1));
      ValueTypePair::ValueTypePair(a1, v11, 1);
      break;
    case 0xF8u:
      JsonImplementType<unsigned __int64>::GetUnchecked(a2);
      v10 = (void *)std::to_wstring(v15);
      std::wstring::wstring(a1, v10);
      a1[8] = 10;
      break;
    case 0xF9u:
      JsonImplementType<__int64>::GetUnchecked(a2);
      v9 = (void *)std::to_wstring(v15);
      ValueTypePair::ValueTypePair(a1, v9, 9);
      break;
    case 0xFAu:
      Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)Src);
      Unchecked = JsonImplementType<double>::GetUnchecked(a2);
      Microsoft::Diagnostics::CWideStringStream::operator<<((Microsoft::Diagnostics::CWideStringStream *)Src, Unchecked);
      ValueTypePair::ValueTypePair(a1, Src, 12);
      v7 = Src;
      goto LABEL_26;
    case 0xFBu:
      v4 = JsonImplementType<bool>::GetUnchecked(a2);
      v5 = (wchar_t *)L"true";
      if ( !v4 )
        v5 = (wchar_t *)L"false";
      std::wstring::wstring(v15, v5);
      ValueTypePair::ValueTypePair(a1, v15, 13);
      break;
    default:
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x6A,
        (unsigned int)"base\\diagnosis\\diagtrack\\engine\\trigger.cpp",
        (const char *)0x80070057LL,
        0);
      __debugbreak();
  }
  v7 = v15;
LABEL_26:
  LOBYTE(v6) = 1;
  std::wstring::_Tidy(v7, v6, 0LL);
  return a1;
}
