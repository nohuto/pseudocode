/*
 * XREFs of ?EnumerateKey@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@_NAEBV?$ComPtr@UIXmlWriter@@@WRL@3@@Z @ 0x1800E7294
 * Callers:
 *     ?EnumerateKeyImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@_NAEBV?$ComPtr@UIXmlWriter@@@WRL@3@@Z @ 0x1800E74B8 (-EnumerateKeyImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_trait.c)
 *     ?Execute@CGetRegKeyAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800E8980 (-Execute@CGetRegKeyAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x180013300 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003140C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180047330 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x180088B10 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?EnumerateKeyImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@_NAEBV?$ComPtr@UIXmlWriter@@@WRL@3@@Z @ 0x1800E74B8 (-EnumerateKeyImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_trait.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CGetRegKeyAction::EnumerateKey(
        int a1,
        int a2,
        Microsoft::Diagnostics::CWideStringStream *a3,
        int a4,
        _QWORD *a5)
{
  struct Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v7; // rax
  Microsoft::Diagnostics::CWideStringStream *v8; // rax
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  void **v12; // rdi
  __int128 v14; // [rsp+30h] [rbp-61h]
  __int128 v15; // [rsp+50h] [rbp-41h] BYREF
  __int64 v16; // [rsp+60h] [rbp-31h]
  __int64 v17; // [rsp+70h] [rbp-21h]
  void *v18[6]; // [rsp+78h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+57h]

  v17 = -2LL;
  if ( (int)Microsoft::Diagnostics::CGetRegKeyAction::EnumerateKeyImpl(a1, a2, (_DWORD)a3, a4, (__int64)a5) >= 0 )
  {
    if ( a3 )
      Microsoft::Diagnostics::CWideStringStream::AppendString(a3, L"Key queried successfully\r\n", 0x1AuLL);
  }
  else
  {
    Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v18);
    *(_QWORD *)&v14 = 0x100000000LL;
    WORD4(v14) = 32;
    v15 = v14;
    v16 = 0LL;
    appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                 (Microsoft::Diagnostics::CWideStringStream *)v18,
                 L"Query key failed: 0x",
                 0x14uLL);
    v7 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(
                                                        (__int64)appended,
                                                        (__int64)&v15);
    Microsoft::Diagnostics::CWideStringStream::operator<<(v7);
    if ( a3 )
    {
      Microsoft::Diagnostics::CWideStringStream::AppendString(a3, L"Query key failed: 0x", 0x14uLL);
      *(_QWORD *)&v14 = 0x100000000LL;
      WORD4(v14) = 32;
      v15 = v14;
      v16 = 0LL;
      v8 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(
                                                          (__int64)a3,
                                                          (__int64)&v15);
      Microsoft::Diagnostics::CWideStringStream::operator<<(v8);
      Microsoft::Diagnostics::CWideStringStream::AppendString(a3, L"\r\n", 2uLL);
    }
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*a5 + 216LL))(
           *a5,
           0LL,
           L"error",
           0LL);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 183LL;
LABEL_12:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v11,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
        (const char *)(unsigned int)v9);
      std::wstring::_Tidy(v18, 1, 0LL);
      return v10;
    }
    v12 = v18;
    if ( v18[3] >= (void *)8 )
      v12 = (void **)v18[0];
    v9 = (*(__int64 (__fastcall **)(_QWORD, void **))(*(_QWORD *)*a5 + 224LL))(*a5, v12);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 184LL;
      goto LABEL_12;
    }
    v9 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a5 + 120LL))(*a5);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 185LL;
      goto LABEL_12;
    }
    std::wstring::_Tidy(v18, 1, 0LL);
  }
  return 0LL;
}
