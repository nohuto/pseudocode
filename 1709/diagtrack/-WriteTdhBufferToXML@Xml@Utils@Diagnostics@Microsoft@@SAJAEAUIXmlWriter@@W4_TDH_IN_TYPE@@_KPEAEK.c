/*
 * XREFs of ?WriteTdhBufferToXML@Xml@Utils@Diagnostics@Microsoft@@SAJAEAUIXmlWriter@@W4_TDH_IN_TYPE@@_KPEAEK@Z @ 0x180194BDC
 * Callers:
 *     ?Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@PEAVWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x1800114E0 (-Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x18003D47C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ??$WriteInfoElement@J@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBJ_N@Z @ 0x18018F5C0 (--$WriteInfoElement@J@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBJ_N@Z.c)
 *     ??$WriteInfoElement@K@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBK_N@Z @ 0x18018F734 (--$WriteInfoElement@K@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBK_N@Z.c)
 *     ??$WriteInfoElement@PEBG@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBQEBG_N@Z @ 0x18018F8F8 (--$WriteInfoElement@PEBG@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBQEBG_N@Z.c)
 *     ??$WriteInfoElement@_J@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_J_N@Z @ 0x18018F978 (--$WriteInfoElement@_J@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_J_N@Z.c)
 *     ??$WriteInfoElement@_K@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_K_N@Z @ 0x18018FB10 (--$WriteInfoElement@_K@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_K_N@Z.c)
 *     ??$WriteInfoElement@D@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBD_N@Z @ 0x180192E44 (--$WriteInfoElement@D@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBD_N@Z.c)
 *     ??$WriteInfoElement@F@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBF_N@Z @ 0x180192FB8 (--$WriteInfoElement@F@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBF_N@Z.c)
 *     ??$WriteInfoElement@H@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBH_N@Z @ 0x18019315C (--$WriteInfoElement@H@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBH_N@Z.c)
 *     ??$WriteInfoElement@M@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBM_N@Z @ 0x1801932D0 (--$WriteInfoElement@M@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBM_N@Z.c)
 *     ??$WriteInfoElement@N@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBN_N@Z @ 0x180193444 (--$WriteInfoElement@N@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBN_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::WriteTdhBufferToXML(
        struct IXmlWriter *a1,
        __int64 a2,
        __int64 a3,
        char *a4,
        unsigned int a5)
{
  unsigned __int16 *v5; // rdi
  const char *v8; // r9
  __int64 result; // rax
  const wchar_t *v10; // r8
  const wchar_t *v11; // r8
  __int64 v12; // rdx
  _WORD *v13; // rax
  int v14; // eax
  __int64 v15; // rdx
  unsigned int v16; // r12d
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
  _WORD *v28[2]; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v29[4]; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v28[1] = (_WORD *)-2LL;
  v5 = (unsigned __int16 *)a4;
  try
  {
    switch ( (_DWORD)a2 )
    {
      case 3:
        if ( a3 != 1 || !a5 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2F5,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
            (const char *)0x8007006FLL);
          return 2147942511LL;
        }
        Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<char>((__int64)a1, a2, 1LL, a4);
        return 0LL;
      case 4:
        if ( a3 != 1 || !a5 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2FE,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
            (const char *)0x8007006FLL);
          return 2147942511LL;
        }
        LODWORD(v28[0]) = (unsigned __int8)*a4;
        v26 = 0;
        a4 = (char *)v28;
        v10 = L"uint8";
LABEL_88:
        Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
          (__int64)a1,
          a2,
          (__int64)v10,
          (unsigned int *)a4,
          v26);
        return 0LL;
      case 5:
        if ( a3 != 2 || a5 < 2 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x303,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
            (const char *)0x8007006FLL);
          return 2147942511LL;
        }
        Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<short>((__int64)a1, a2, 2LL, a4);
        return 0LL;
      case 6:
        if ( a3 != 2 || a5 < 2 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x30C,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
            (const char *)0x8007006FLL);
          return 2147942511LL;
        }
        LODWORD(v28[0]) = *(unsigned __int16 *)a4;
        v26 = 0;
        a4 = (char *)v28;
        v10 = L"uint16";
        goto LABEL_88;
      case 7:
        if ( a3 != 4 || a5 < 4 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x311,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
            (const char *)0x8007006FLL);
          return 2147942511LL;
        }
        Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<long>(
          (__int64)a1,
          a2,
          (__int64)L"int32",
          (unsigned int *)a4);
        return 0LL;
      case 8:
        if ( a3 != 4 || a5 < 4 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x316,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
            (const char *)0x8007006FLL);
          return 2147942511LL;
        }
        v26 = 0;
        v10 = L"uint32";
        goto LABEL_88;
      case 9:
        if ( a3 != 8 || a5 < 8 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x31B,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
            (const char *)0x8007006FLL);
          return 2147942511LL;
        }
        Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<__int64>((__int64)a1, a2, (__int64)L"int64", (__int64 *)a4);
        return 0LL;
      case 0xA:
        if ( a3 != 8 || a5 < 8 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x320,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
            (const char *)0x8007006FLL);
          return 2147942511LL;
        }
        v11 = L"uint64";
LABEL_73:
        v27 = 0;
LABEL_74:
        Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
          (__int64)a1,
          a2,
          (__int64)v11,
          (__int64)a4,
          v27);
        return 0LL;
      case 0xB:
        if ( a3 != 4 || a5 < 4 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x325,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
            (const char *)0x8007006FLL);
          return 2147942511LL;
        }
        Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<float>((__int64)a1);
        return 0LL;
      case 0xC:
        if ( a3 != 8 || a5 < 8 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x32A,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
            (const char *)0x8007006FLL);
          return 2147942511LL;
        }
        Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<double>((__int64)a1, a2, 8LL, (double *)a4);
        return 0LL;
      case 0xD:
        if ( a3 != 4 || a5 < 4 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x32F,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
            (const char *)0x8007006FLL);
          return 2147942511LL;
        }
        Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<int>((__int64)a1, a2, 4LL, (unsigned int *)a4);
        return 0LL;
      case 0xF:
        if ( a3 != 16 || a5 < 0x10 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x334,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
            (const char *)0x8007006FLL);
          return 2147942511LL;
        }
        Microsoft::Diagnostics::Utils::String::StringFromGuidW(v29, (__int64)a4, 1u);
        v13 = v29;
        if ( v29[3] >= 8uLL )
          v13 = (_WORD *)v29[0];
        v28[0] = v13;
        Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned short const *>(
          (__int64)a1,
          v12,
          (__int64)L"guid",
          v28);
        std::wstring::_Tidy_deallocate((__int64)v29);
        return 0LL;
      case 0x10:
        if ( a3 != 8 || a5 < 8 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x33C,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
            (const char *)0x8007006FLL);
          return 2147942511LL;
        }
        v27 = 1;
        v11 = L"pointer";
        goto LABEL_74;
      case 0x11:
        if ( a3 != 8 || a5 < 8 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x345,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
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
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x34B,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
            (const char *)(unsigned int)v14);
          return v16;
        }
        if ( a3 != 16 || a5 < 0x10 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x34D,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
            (const char *)0x8007006FLL);
          return 2147942511LL;
        }
        LODWORD(v28[0]) = *v5;
        Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
          (__int64)a1,
          v15,
          (__int64)L"year",
          (unsigned int *)v28,
          0);
        LODWORD(v28[0]) = v5[1];
        Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
          (__int64)a1,
          v17,
          (__int64)L"month",
          (unsigned int *)v28,
          0);
        LODWORD(v28[0]) = v5[2];
        Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
          (__int64)a1,
          v18,
          (__int64)L"dow",
          (unsigned int *)v28,
          0);
        LODWORD(v28[0]) = v5[3];
        Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
          (__int64)a1,
          v19,
          (__int64)L"day",
          (unsigned int *)v28,
          0);
        LODWORD(v28[0]) = v5[4];
        Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
          (__int64)a1,
          v20,
          (__int64)L"hour",
          (unsigned int *)v28,
          0);
        LODWORD(v28[0]) = v5[5];
        Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
          (__int64)a1,
          v21,
          (__int64)L"minute",
          (unsigned int *)v28,
          0);
        LODWORD(v28[0]) = v5[6];
        Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
          (__int64)a1,
          v22,
          (__int64)L"second",
          (unsigned int *)v28,
          0);
        LODWORD(v28[0]) = v5[7];
        Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
          (__int64)a1,
          v23,
          (__int64)L"millisecond",
          (unsigned int *)v28,
          0);
        v24 = ((__int64 (__fastcall *)(struct IXmlWriter *))a1->lpVtbl->WriteEndElement)(a1);
        v25 = v24;
        if ( v24 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x35C,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
            (const char *)(unsigned int)v24);
          return v25;
        }
        return 0LL;
      case 0x14:
        if ( a3 != 4 || a5 < 4 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x360,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
            (const char *)0x8007006FLL);
          return 2147942511LL;
        }
        v26 = 1;
        v10 = L"hexint32";
        goto LABEL_88;
      case 0x15:
        if ( a3 == 8 && a5 >= 8 )
        {
          Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
            (__int64)a1,
            a2,
            (__int64)L"hexint64",
            (__int64)a4,
            1);
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x365,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
          (const char *)0x8007006FLL);
        result = 2147942511LL;
        break;
      default:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x36A,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
          (const char *)0x80070032LL);
        result = 2147942450LL;
        break;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x36F,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
                           v8);
  }
  return result;
}
