/*
 * XREFs of ?EnumerateKey@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVWideStringStream@23@_NAEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x1800B9D7C
 * Callers:
 *     ?Execute@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@PEAVWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x18000C190 (-Execute@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?EnumerateKeyImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVWideStringStream@23@_NAEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x1800BA01C (-EnumerateKeyImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$char_tra.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18003AFF4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x1800B9C04 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?EnumerateKeyImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVWideStringStream@23@_NAEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x1800BA01C (-EnumerateKeyImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$char_tra.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateKey(
        int a1,
        int a2,
        Microsoft::Diagnostics::WideStringStream *a3,
        int a4,
        _QWORD *a5)
{
  signed int v6; // edi
  const char *v7; // r9
  struct Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v9; // rax
  Microsoft::Diagnostics::WideStringStream *v10; // rax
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
    v6 = Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateKeyImpl(a1, a2, (_DWORD)a3, a4, (__int64)a5);
    if ( v6 >= 0 )
    {
      if ( a3 )
        Microsoft::Diagnostics::WideStringStream::AppendString(a3, L"Key queried successfully\r\n", 0x1AuLL);
    }
    else
    {
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v23);
      *(_QWORD *)&v19 = 0x100000000LL;
      WORD4(v19) = 32;
      v20 = v19;
      v21 = 0LL;
      appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                   (Microsoft::Diagnostics::WideStringStream *)v23,
                   L"Query key failed: 0x",
                   0x14uLL);
      v9 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(
                                                         (__int64)appended,
                                                         (__int64)&v20);
      Microsoft::Diagnostics::WideStringStream::operator<<(v9, v6);
      if ( a3 )
      {
        Microsoft::Diagnostics::WideStringStream::AppendString(a3, L"Query key failed: 0x", 0x14uLL);
        *(_QWORD *)&v19 = 0x100000000LL;
        WORD4(v19) = 32;
        v20 = v19;
        v21 = 0LL;
        v10 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(
                                                            (__int64)a3,
                                                            (__int64)&v20);
        Microsoft::Diagnostics::WideStringStream::operator<<(v10, v6);
        Microsoft::Diagnostics::WideStringStream::AppendString(a3, L"\r\n", 2uLL);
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
          (void *)0xC1,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)v11);
        std::wstring::_Tidy_deallocate((__int64)v23);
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
          (void *)0xC2,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)v15);
        std::wstring::_Tidy_deallocate((__int64)v23);
        return v16;
      }
      v17 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a5 + 120LL))(*a5);
      v18 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xC3,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)v17);
        std::wstring::_Tidy_deallocate((__int64)v23);
        return v18;
      }
      std::wstring::_Tidy_deallocate((__int64)v23);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xCC,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                           v7);
  }
  return result;
}
