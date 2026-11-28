/*
 * XREFs of ?Execute@CGetKernelDumpAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800FE4C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x180030634 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180047330 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18007FC64 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?WriteStringToFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800BF470 (-WriteStringToFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV-$basic_string@GU-$char_traits@G@std@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CGetKernelDumpAction::Execute(
        Microsoft::Diagnostics::CGetKernelDumpAction *this,
        struct Microsoft::Diagnostics::CWideStringStream *a2)
{
  wil *v4; // rcx
  __int64 result; // rax
  void **v6; // rcx
  int v7; // esi
  unsigned __int8 *v8; // rdx
  int v9; // [rsp+28h] [rbp-80h]
  unsigned int v11; // [rsp+40h] [rbp-68h]
  void *v12[4]; // [rsp+50h] [rbp-58h] BYREF
  void *Src[4]; // [rsp+70h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  try
  {
    if ( *((_QWORD *)this + 4) )
    {
      std::operator+<unsigned short>((__int64)v12, (__int64)this + 16, (__int64)L"kernel_dump.dmp");
      std::wstring::wstring(
        Src,
        (void **)L"Live kernel dumps are not currently available. This is a placeholder. Enjoy...");
      v6 = v12;
      if ( v12[3] >= (void *)8 )
        v6 = (void **)v12[0];
      v7 = Microsoft::Diagnostics::Utils::WriteStringToFile((__int64)v6, (__int64 *)Src);
      std::wstring::_Tidy(Src, 1, 0LL);
      if ( v7 >= 0 )
      {
        v8 = (unsigned __int8 *)&GUID_NULL;
        if ( *((_QWORD *)this + 6) )
          v8 = (unsigned __int8 *)*((_QWORD *)this + 6);
        v9 = 2;
        Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
          (unsigned __int8 *)this + 64,
          v8,
          2u,
          700,
          0LL,
          v9,
          L"GetKernelDump action executed but not implemented.");
        if ( a2 )
          Microsoft::Diagnostics::CWideStringStream::AppendString(a2, L"Kernel dump saved (fake)\r\n", 0x1AuLL);
        std::wstring::_Tidy(v12, 1, 0LL);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x39,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getkerneldumpaction.cpp",
          (const char *)(unsigned int)v7);
        std::wstring::_Tidy(v12, 1, 0LL);
        result = (unsigned int)v7;
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x34,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getkerneldumpaction.cpp",
        (const char *)0x8007010BLL);
      result = 2147942667LL;
    }
  }
  catch ( ... )
  {
    v11 = wil::ResultFromCaughtException(v4);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      75LL,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getkerneldumpaction.cpp",
      (const char *)v11);
    return v11;
  }
  return result;
}
