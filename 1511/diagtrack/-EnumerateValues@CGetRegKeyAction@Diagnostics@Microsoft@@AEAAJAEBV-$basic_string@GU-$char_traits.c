/*
 * XREFs of ?EnumerateValues@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@AEBV?$ComPtr@UIXmlWriter@@@WRL@3@@Z @ 0x1800E81B0
 * Callers:
 *     ?EnumerateKeyImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@_NAEBV?$ComPtr@UIXmlWriter@@@WRL@3@@Z @ 0x1800E74B8 (-EnumerateKeyImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_trait.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x180013300 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003140C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180047330 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x180088B10 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?EnumerateValuesImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@AEBV?$ComPtr@UIXmlWriter@@@WRL@3@@Z @ 0x1800E83E4 (-EnumerateValuesImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_tr.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CGetRegKeyAction::EnumerateValues(
        __int64 a1,
        __int64 a2,
        Microsoft::Diagnostics::CWideStringStream *a3,
        _QWORD *a4)
{
  int v6; // edi
  struct Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v8; // rax
  Microsoft::Diagnostics::CWideStringStream *v9; // rax
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  void **v13; // rdi
  __int128 v15; // [rsp+20h] [rbp-59h]
  __int128 v16; // [rsp+40h] [rbp-39h] BYREF
  __int64 v17; // [rsp+50h] [rbp-29h]
  __int64 v18; // [rsp+60h] [rbp-19h]
  void *v19[6]; // [rsp+68h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v18 = -2LL;
  v6 = Microsoft::Diagnostics::CGetRegKeyAction::EnumerateValuesImpl();
  if ( (int)(v6 + 0x80000000) < 0 || v6 == -2147024637 )
  {
    if ( a3 )
      Microsoft::Diagnostics::CWideStringStream::AppendString(a3, L"Key queried successfully\r\n", 0x1AuLL);
  }
  else
  {
    Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v19);
    *(_QWORD *)&v15 = 0x100000000LL;
    WORD4(v15) = 32;
    v16 = v15;
    v17 = 0LL;
    appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                 (Microsoft::Diagnostics::CWideStringStream *)v19,
                 L"Query values failed: 0x",
                 0x17uLL);
    v8 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(
                                                        (__int64)appended,
                                                        (__int64)&v16);
    Microsoft::Diagnostics::CWideStringStream::operator<<(v8);
    if ( a3 )
    {
      Microsoft::Diagnostics::CWideStringStream::AppendString(a3, L"Query values failed: 0x", 0x17uLL);
      *(_QWORD *)&v15 = 0x100000000LL;
      WORD4(v15) = 32;
      v16 = v15;
      v17 = 0LL;
      v9 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(
                                                          (__int64)a3,
                                                          (__int64)&v16);
      Microsoft::Diagnostics::CWideStringStream::operator<<(v9);
      Microsoft::Diagnostics::CWideStringStream::AppendString(a3, L"\r\n", 2uLL);
    }
    v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*a4 + 216LL))(
            *a4,
            0LL,
            L"error",
            0LL);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 313LL;
LABEL_13:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v12,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
        (const char *)(unsigned int)v10);
      std::wstring::_Tidy(v19, 1, 0LL);
      return v11;
    }
    v13 = v19;
    if ( v19[3] >= (void *)8 )
      v13 = (void **)v19[0];
    v10 = (*(__int64 (__fastcall **)(_QWORD, void **))(*(_QWORD *)*a4 + 224LL))(*a4, v13);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 314LL;
      goto LABEL_13;
    }
    v10 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 120LL))(*a4);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 315LL;
      goto LABEL_13;
    }
    std::wstring::_Tidy(v19, 1, 0LL);
  }
  return 0LL;
}
