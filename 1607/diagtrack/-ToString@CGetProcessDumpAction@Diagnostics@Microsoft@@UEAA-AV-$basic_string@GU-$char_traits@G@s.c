/*
 * XREFs of ?ToString@CGetProcessDumpAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180124120
 * Callers:
 *     <none>
 * Callees:
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800207CC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020A78 (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18002E1AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x1800DAB6C (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?ToString@IAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800E1480 (-ToString@IAction@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::CGetProcessDumpAction::ToString(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  __int64 *v5; // rax
  __int64 *appended; // rax
  __int64 *v7; // rax
  __int64 *v8; // rax
  __int64 *v9; // rax
  Microsoft::Diagnostics::CWideStringStream *v10; // rax
  __int64 v12[6]; // [rsp+30h] [rbp-68h] BYREF
  _QWORD v13[4]; // [rsp+60h] [rbp-38h] BYREF

  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v12);
  v4 = Microsoft::Diagnostics::IAction::ToString(a1, v13);
  v5 = Microsoft::Diagnostics::CWideStringStream::operator<<(v12, v4);
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)v5, L"; ", 2uLL);
  std::wstring::_Tidy(v13, 1, 0LL);
  Microsoft::Diagnostics::CWideStringStream::AppendString(
    (Microsoft::Diagnostics::CWideStringStream *)v12,
    L"GetProcessDumpAction: ",
    0x16uLL);
  appended = (__int64 *)Microsoft::Diagnostics::CWideStringStream::AppendString(
                          (Microsoft::Diagnostics::CWideStringStream *)v12,
                          L"processName=",
                          0xCuLL);
  v7 = Microsoft::Diagnostics::CWideStringStream::operator<<(appended, (_QWORD *)(a1 + 72));
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)v7, L", ", 2uLL);
  v8 = (__int64 *)Microsoft::Diagnostics::CWideStringStream::AppendString(
                    (Microsoft::Diagnostics::CWideStringStream *)v12,
                    L"processIdExpansionString=",
                    0x19uLL);
  v9 = Microsoft::Diagnostics::CWideStringStream::operator<<(v8, (_QWORD *)(a1 + 136));
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)v9, L", ", 2uLL);
  v10 = Microsoft::Diagnostics::CWideStringStream::AppendString(
          (Microsoft::Diagnostics::CWideStringStream *)v12,
          L"miniDumpType=",
          0xDuLL);
  Microsoft::Diagnostics::CWideStringStream::operator<<(v10, *(_DWORD *)(a1 + 168));
  std::wstring::wstring(a2, v12);
  std::wstring::_Tidy(v12, 1, 0LL);
  return a2;
}
