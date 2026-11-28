/*
 * XREFs of ?EnumerateKey@CGetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@_NAEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x180180844
 * Callers:
 *     ?Execute@CGetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180080E90 (-Execute@CGetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?EnumerateKeyImpl@CGetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@_NAEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x180180AE4 (-EnumerateKeyImpl@CGetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$char_tr.c)
 * Callees:
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x1800344DC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x18012FDBC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?EnumerateKeyImpl@CGetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@_NAEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x180180AE4 (-EnumerateKeyImpl@CGetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$char_tr.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CGetRegKeyActionDef::EnumerateKey(
        int a1,
        int a2,
        Microsoft::Diagnostics::CWideStringStream *a3,
        int a4,
        _QWORD *a5)
{
  signed int v6; // edi
  const char *v7; // r9
  struct Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v9; // rax
  Microsoft::Diagnostics::CWideStringStream *v10; // rax
  int v11; // eax
  unsigned int v12; // ebx
  __int64 result; // rax
  _QWORD *v14; // rdx
  int v15; // eax
  unsigned int v16; // ebx
  int v17; // eax
  unsigned int v18; // ebx
  __int128 v19; // [rsp+38h] [rbp-A0h]
  __int128 v20; // [rsp+50h] [rbp-88h] BYREF
  __int64 v21; // [rsp+60h] [rbp-78h]
  __int64 v22; // [rsp+70h] [rbp-68h]
  _QWORD v23[6]; // [rsp+78h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v22 = -2LL;
  try
  {
    v6 = Microsoft::Diagnostics::CGetRegKeyActionDef::EnumerateKeyImpl(a1, a2, (_DWORD)a3, a4, (__int64)a5);
    if ( v6 >= 0 )
    {
      if ( a3 )
        Microsoft::Diagnostics::CWideStringStream::AppendString(a3, L"Key queried successfully\r\n", 0x1AuLL);
    }
    else
    {
      Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v23);
      *(_QWORD *)&v19 = 0x100000000LL;
      WORD4(v19) = 32;
      v20 = v19;
      v21 = 0LL;
      appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                   (Microsoft::Diagnostics::CWideStringStream *)v23,
                   L"Query key failed: 0x",
                   0x14uLL);
      v9 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(
                                                          (__int64)appended,
                                                          (__int64)&v20);
      Microsoft::Diagnostics::CWideStringStream::operator<<(v9, v6);
      if ( a3 )
      {
        Microsoft::Diagnostics::CWideStringStream::AppendString(a3, L"Query key failed: 0x", 0x14uLL);
        *(_QWORD *)&v19 = 0x100000000LL;
        WORD4(v19) = 32;
        v20 = v19;
        v21 = 0LL;
        v10 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(
                                                             (__int64)a3,
                                                             (__int64)&v20);
        Microsoft::Diagnostics::CWideStringStream::operator<<(v10, v6);
        Microsoft::Diagnostics::CWideStringStream::AppendString(a3, L"\r\n", 2uLL);
      }
      v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*a5 + 216LL))(
              *a5,
              0LL,
              L"error",
              0LL);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xB6,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)v11);
        std::wstring::_Tidy_deallocate_only((__int64)v23);
        return v12;
      }
      v14 = v23;
      if ( v23[3] >= 8uLL )
        v14 = (_QWORD *)v23[0];
      v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)*a5 + 224LL))(*a5, v14);
      v16 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xB7,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)v15);
        std::wstring::_Tidy_deallocate_only((__int64)v23);
        return v16;
      }
      v17 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a5 + 120LL))(*a5);
      v18 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xB8,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)v17);
        std::wstring::_Tidy_deallocate_only((__int64)v23);
        return v18;
      }
      std::wstring::_Tidy_deallocate_only((__int64)v23);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xC1,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                           v7);
  }
  return result;
}
