/*
 * XREFs of ?Execute@CGetKernelDumpAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x18013D8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18001A6B4 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?WriteStringToFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800AA0BC (-WriteStringToFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?AppendPath@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x1800DAC50 (-AppendPath@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CGetKernelDumpAction::Execute(
        __int64 a1,
        _QWORD *a2,
        GUID *a3,
        Microsoft::Diagnostics::CWideStringStream *a4)
{
  int appended; // edi
  const WCHAR *v10; // rcx
  int v11; // edi
  GUID *v12; // rdx
  _QWORD v13[4]; // [rsp+58h] [rbp-70h] BYREF
  WCHAR v14[16]; // [rsp+78h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  if ( a2[2] )
  {
    std::wstring::wstring((__int64)v13, a2);
    std::wstring::wstring((char *)v14, (char *)L"kernel_dump.dmp");
    appended = Microsoft::Diagnostics::Utils::AppendPath(v13, v14);
    std::wstring::_Tidy(v14, 1, 0LL);
    if ( appended >= 0 )
    {
      std::wstring::wstring(
        (char *)v14,
        (char *)L"Live kernel dumps are not currently available. This is a placeholder. Enjoy...");
      v10 = (const WCHAR *)v13;
      if ( v13[3] >= 8uLL )
        v10 = (const WCHAR *)v13[0];
      v11 = Microsoft::Diagnostics::Utils::WriteStringToFile(v10, v14);
      std::wstring::_Tidy(v14, 1, 0LL);
      if ( v11 >= 0 )
      {
        v12 = &GUID_NULL;
        if ( a3 )
          v12 = a3;
        Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
          a1 + 16,
          (__int64)v12,
          2u,
          0x2BCu,
          0,
          2,
          (__int64)L"GetKernelDump action executed but not implemented.");
        if ( a4 )
          Microsoft::Diagnostics::CWideStringStream::AppendString(a4, L"Kernel dump saved (fake)\r\n", 0x1AuLL);
        std::wstring::_Tidy(v13, 1, 0LL);
        std::wstring::_Tidy(a2, 1, 0LL);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
          (const char *)(unsigned int)v11);
        std::wstring::_Tidy(v13, 1, 0LL);
        std::wstring::_Tidy(a2, 1, 0LL);
        return (unsigned int)v11;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x38,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
        (const char *)(unsigned int)appended);
      std::wstring::_Tidy(v13, 1, 0LL);
      std::wstring::_Tidy(a2, 1, 0LL);
      return (unsigned int)appended;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x36,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
      (const char *)0x8007010BLL);
    std::wstring::_Tidy(a2, 1, 0LL);
    return 2147942667LL;
  }
}
