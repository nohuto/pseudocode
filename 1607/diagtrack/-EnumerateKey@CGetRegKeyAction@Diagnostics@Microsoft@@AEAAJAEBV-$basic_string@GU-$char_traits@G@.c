/*
 * XREFs of ?EnumerateKey@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@_NAEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x18012430C
 * Callers:
 *     ?EnumerateKeyImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@_NAEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x18012450C (-EnumerateKeyImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_trait.c)
 *     ?Execute@CGetRegKeyAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x1801257D0 (-Execute@CGetRegKeyAction@Diagnostics@Microsoft@@UEAAJV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x180020798 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020A78 (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x1800DAB6C (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?EnumerateKeyImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@_NAEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x18012450C (-EnumerateKeyImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_trait.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CGetRegKeyAction::EnumerateKey(
        int a1,
        int a2,
        Microsoft::Diagnostics::CWideStringStream *a3,
        int a4,
        DWORD *lpReserved)
{
  signed int v6; // esi
  struct Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v8; // rax
  Microsoft::Diagnostics::CWideStringStream *v9; // rax
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  _QWORD *v13; // rdx
  __int128 v15; // [rsp+30h] [rbp-51h]
  __int128 v16; // [rsp+50h] [rbp-31h] BYREF
  __int64 v17; // [rsp+60h] [rbp-21h]
  __int64 v18; // [rsp+70h] [rbp-11h]
  _QWORD v19[6]; // [rsp+78h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+57h]

  v18 = -2LL;
  v6 = Microsoft::Diagnostics::CGetRegKeyAction::EnumerateKeyImpl(a1, a2, (int)a3, a4, lpReserved);
  if ( v6 >= 0 )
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
                 L"Query key failed: 0x",
                 0x14uLL);
    v8 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(
                                                        (__int64)appended,
                                                        (__int64)&v16);
    Microsoft::Diagnostics::CWideStringStream::operator<<(v8, v6);
    if ( a3 )
    {
      Microsoft::Diagnostics::CWideStringStream::AppendString(a3, L"Query key failed: 0x", 0x14uLL);
      *(_QWORD *)&v15 = 0x100000000LL;
      WORD4(v15) = 32;
      v16 = v15;
      v17 = 0LL;
      v9 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(
                                                          (__int64)a3,
                                                          (__int64)&v16);
      Microsoft::Diagnostics::CWideStringStream::operator<<(v9, v6);
      Microsoft::Diagnostics::CWideStringStream::AppendString(a3, L"\r\n", 2uLL);
    }
    v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(**(_QWORD **)lpReserved + 216LL))(
            *(_QWORD *)lpReserved,
            0LL,
            L"error",
            0LL);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 187LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
        (const char *)(unsigned int)v10);
      std::wstring::_Tidy(v19, 1, 0LL);
      return v11;
    }
    v13 = v19;
    if ( v19[3] >= 8uLL )
      v13 = (_QWORD *)v19[0];
    v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)lpReserved + 224LL))(*(_QWORD *)lpReserved, v13);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 188LL;
      goto LABEL_12;
    }
    v10 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)lpReserved + 120LL))(*(_QWORD *)lpReserved);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 189LL;
      goto LABEL_12;
    }
    std::wstring::_Tidy(v19, 1, 0LL);
  }
  return 0LL;
}
