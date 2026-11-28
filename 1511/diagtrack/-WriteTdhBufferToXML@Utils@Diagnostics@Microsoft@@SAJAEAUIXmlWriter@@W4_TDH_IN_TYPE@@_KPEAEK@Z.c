/*
 * XREFs of ?WriteTdhBufferToXML@Utils@Diagnostics@Microsoft@@SAJAEAUIXmlWriter@@W4_TDH_IN_TYPE@@_KPEAEK@Z @ 0x1800EE2F8
 * Callers:
 *     ?Execute@CGetWNFStateAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800EBB20 (-Execute@CGetWNFStateAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180045530 (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ??$WriteInfoToXML@J@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBJ_N@Z @ 0x1800E2678 (--$WriteInfoToXML@J@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBJ_N@Z.c)
 *     ??$WriteInfoToXML@K@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBK_N@Z @ 0x1800E2808 (--$WriteInfoToXML@K@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBK_N@Z.c)
 *     ??$WriteInfoToXML@PEBG@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBQEBG_N@Z @ 0x1800E29E8 (--$WriteInfoToXML@PEBG@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBQEBG_N@Z.c)
 *     ??$WriteInfoToXML@_J@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_J_N@Z @ 0x1800E2A70 (--$WriteInfoToXML@_J@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_J_N@Z.c)
 *     ??$WriteInfoToXML@_K@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_K_N@Z @ 0x1800E2C04 (--$WriteInfoToXML@_K@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_K_N@Z.c)
 *     ??$WriteInfoToXML@D@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBD_N@Z @ 0x1800EB1B4 (--$WriteInfoToXML@D@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBD_N@Z.c)
 *     ??$WriteInfoToXML@F@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBF_N@Z @ 0x1800EB350 (--$WriteInfoToXML@F@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBF_N@Z.c)
 *     ??$WriteInfoToXML@H@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBH_N@Z @ 0x1800EB4EC (--$WriteInfoToXML@H@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBH_N@Z.c)
 *     ??$WriteInfoToXML@M@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBM_N@Z @ 0x1800EB684 (--$WriteInfoToXML@M@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBM_N@Z.c)
 *     ??$WriteInfoToXML@N@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBN_N@Z @ 0x1800EB820 (--$WriteInfoToXML@N@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBN_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::WriteTdhBufferToXML(
        struct IXmlWriter *a1,
        __int64 a2,
        __int64 a3,
        float *a4,
        unsigned int a5)
{
  unsigned __int16 *v5; // rsi
  wil *v8; // rcx
  __int64 result; // rax
  const wchar_t *v10; // r8
  const wchar_t *v11; // r8
  __int64 v12; // rdx
  void **v13; // rax
  int v14; // eax
  __int64 v15; // rdx
  unsigned int v16; // ebx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rdx
  int v24; // eax
  unsigned int v25; // ebx
  char v26; // [rsp+20h] [rbp-68h]
  char v27; // [rsp+20h] [rbp-68h]
  void **v28[2]; // [rsp+30h] [rbp-58h] BYREF
  void *Src[4]; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v28[1] = (void **)-2LL;
  v5 = (unsigned __int16 *)a4;
  try
  {
    switch ( (_DWORD)a2 )
    {
      case 3:
        if ( a3 != 1 || !a5 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x106A,
            (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
            (const char *)0x8007006FLL);
          return 2147942511LL;
        }
        Microsoft::Diagnostics::Utils::WriteInfoToXML<char>((__int64)a1);
        return 0LL;
      case 4:
        if ( a3 != 1 || !a5 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x1073,
            (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
            (const char *)0x8007006FLL);
          return 2147942511LL;
        }
        LODWORD(v28[0]) = *(unsigned __int8 *)a4;
        v26 = 0;
        a4 = (float *)v28;
        v10 = L"uint8";
LABEL_88:
        Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>((__int64)a1, a2, (__int64)v10, (__int64)a4, v26);
        return 0LL;
      case 5:
        if ( a3 != 2 || a5 < 2 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x1078,
            (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
            (const char *)0x8007006FLL);
          return 2147942511LL;
        }
        Microsoft::Diagnostics::Utils::WriteInfoToXML<short>((__int64)a1);
        return 0LL;
      case 6:
        if ( a3 != 2 || a5 < 2 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x1081,
            (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
            (const char *)0x8007006FLL);
          return 2147942511LL;
        }
        LODWORD(v28[0]) = *(unsigned __int16 *)a4;
        v26 = 0;
        a4 = (float *)v28;
        v10 = L"uint16";
        goto LABEL_88;
      case 7:
        if ( a3 != 4 || a5 < 4 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x1086,
            (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
            (const char *)0x8007006FLL);
          return 2147942511LL;
        }
        Microsoft::Diagnostics::Utils::WriteInfoToXML<long>((__int64)a1, a2, (__int64)L"int32");
        return 0LL;
      case 8:
        if ( a3 != 4 || a5 < 4 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x108B,
            (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
            (const char *)0x8007006FLL);
          return 2147942511LL;
        }
        v26 = 0;
        v10 = L"uint32";
        goto LABEL_88;
      case 9:
        if ( a3 != 8 || a5 < 8 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x1090,
            (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
            (const char *)0x8007006FLL);
          return 2147942511LL;
        }
        Microsoft::Diagnostics::Utils::WriteInfoToXML<__int64>((__int64)a1, a2, (__int64)L"int64");
        return 0LL;
      case 0xA:
        if ( a3 != 8 || a5 < 8 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x1095,
            (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
            (const char *)0x8007006FLL);
          return 2147942511LL;
        }
        v11 = L"uint64";
LABEL_73:
        v27 = 0;
LABEL_74:
        Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>((__int64)a1, a2, (__int64)v11, (__int64)a4, v27);
        return 0LL;
      case 0xB:
        if ( a3 != 4 || a5 < 4 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x109A,
            (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
            (const char *)0x8007006FLL);
          return 2147942511LL;
        }
        Microsoft::Diagnostics::Utils::WriteInfoToXML<float>((__int64)a1, a2, 4LL, a4);
        return 0LL;
      case 0xC:
        if ( a3 != 8 || a5 < 8 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x109F,
            (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
            (const char *)0x8007006FLL);
          return 2147942511LL;
        }
        Microsoft::Diagnostics::Utils::WriteInfoToXML<double>((__int64)a1, a2, 8LL, (double *)a4);
        return 0LL;
      case 0xD:
        if ( a3 != 4 || a5 < 4 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x10A4,
            (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
            (const char *)0x8007006FLL);
          return 2147942511LL;
        }
        Microsoft::Diagnostics::Utils::WriteInfoToXML<int>((__int64)a1);
        return 0LL;
      case 0xF:
        if ( a3 != 16 || a5 < 0x10 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x10A9,
            (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
            (const char *)0x8007006FLL);
          return 2147942511LL;
        }
        Microsoft::Diagnostics::Utils::StringFromGUID(Src, (unsigned __int8 *)a4, 1);
        v13 = Src;
        if ( Src[3] >= (void *)8 )
          v13 = (void **)Src[0];
        v28[0] = v13;
        Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned short const *>((__int64)a1, v12, (__int64)L"guid", v28);
        std::wstring::_Tidy(Src, 1, 0LL);
        return 0LL;
      case 0x10:
        if ( a3 != 8 || a5 < 8 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x10B1,
            (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
            (const char *)0x8007006FLL);
          return 2147942511LL;
        }
        v27 = 1;
        v11 = L"pointer";
        goto LABEL_74;
      case 0x11:
        if ( a3 != 8 || a5 < 8 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x10BC,
            (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
            (const char *)0x8007006FLL);
          return 2147942511LL;
        }
        v11 = L"filetime";
        goto LABEL_73;
      case 0x12:
        v14 = ((__int64 (__fastcall *)(struct IXmlWriter *, _QWORD, const wchar_t *, _QWORD))a1->lpVtbl->WriteStartElement)(
                a1,
                0LL,
                L"systemtime",
                0LL);
        v16 = v14;
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x10C2,
            (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
            (const char *)(unsigned int)v14);
          return v16;
        }
        if ( a3 != 16 || a5 < 0x10 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x10C4,
            (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
            (const char *)0x8007006FLL);
          return 2147942511LL;
        }
        LODWORD(v28[0]) = *v5;
        Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
          (__int64)a1,
          v15,
          (__int64)L"year",
          (__int64)v28,
          0);
        LODWORD(v28[0]) = v5[1];
        Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
          (__int64)a1,
          v17,
          (__int64)L"month",
          (__int64)v28,
          0);
        LODWORD(v28[0]) = v5[2];
        Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>((__int64)a1, v18, (__int64)L"dow", (__int64)v28, 0);
        LODWORD(v28[0]) = v5[3];
        Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>((__int64)a1, v19, (__int64)L"day", (__int64)v28, 0);
        LODWORD(v28[0]) = v5[4];
        Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
          (__int64)a1,
          v20,
          (__int64)L"hour",
          (__int64)v28,
          0);
        LODWORD(v28[0]) = v5[5];
        Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
          (__int64)a1,
          v21,
          (__int64)L"minute",
          (__int64)v28,
          0);
        LODWORD(v28[0]) = v5[6];
        Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
          (__int64)a1,
          v22,
          (__int64)L"second",
          (__int64)v28,
          0);
        LODWORD(v28[0]) = v5[7];
        Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
          (__int64)a1,
          v23,
          (__int64)L"millisecond",
          (__int64)v28,
          0);
        v24 = ((__int64 (__fastcall *)(struct IXmlWriter *))a1->lpVtbl->WriteEndElement)(a1);
        v25 = v24;
        if ( v24 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x10D3,
            (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
            (const char *)(unsigned int)v24);
          return v25;
        }
        return 0LL;
      case 0x14:
        if ( a3 != 4 || a5 < 4 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x10D7,
            (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
            (const char *)0x8007006FLL);
          return 2147942511LL;
        }
        v26 = 1;
        v10 = L"hexint32";
        goto LABEL_88;
      case 0x15:
        if ( a3 == 8 && a5 >= 8 )
        {
          Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
            (__int64)a1,
            a2,
            (__int64)L"hexint64",
            (__int64)a4,
            1);
          return 0LL;
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x10DC,
          (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
          (const char *)0x8007006FLL);
        result = 2147942511LL;
        break;
      default:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x10E1,
          (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
          (const char *)0x80070032LL);
        result = 2147942450LL;
        break;
    }
  }
  catch ( ... )
  {
    LODWORD(v28[0]) = wil::ResultFromCaughtException(v8);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4326LL,
      (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
      (const char *)LODWORD(v28[0]));
    return LODWORD(v28[0]);
  }
  return result;
}
