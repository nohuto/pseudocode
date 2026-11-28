/*
 * XREFs of ?ToString@CSnapTraceAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18012C3D0
 * Callers:
 *     <none>
 * Callees:
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800207CC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020A78 (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18009F19C (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x1800E008C (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?ToString@IAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800E1480 (-ToString@IAction@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CSnapTraceAction::ToString(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rax
  __int64 *v5; // rax
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v7; // rax
  Microsoft::Diagnostics::CWideStringStream *v8; // rax
  __int64 v10[6]; // [rsp+30h] [rbp-68h] BYREF
  _QWORD v11[4]; // [rsp+60h] [rbp-38h] BYREF

  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v10);
  v4 = Microsoft::Diagnostics::IAction::ToString(a1, v11);
  v5 = Microsoft::Diagnostics::CWideStringStream::operator<<(v10, v4);
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)v5, L"; ", 2uLL);
  std::wstring::_Tidy(v11, 1, 0LL);
  Microsoft::Diagnostics::CWideStringStream::AppendString(
    (Microsoft::Diagnostics::CWideStringStream *)v10,
    L"SnapTraceAction: ",
    0x11uLL);
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
               (Microsoft::Diagnostics::CWideStringStream *)v10,
               L"profileHash=",
               0xCuLL);
  v7 = Microsoft::Diagnostics::CWideStringStream::operator<<(appended, *(_QWORD *)(a1 + 72));
  Microsoft::Diagnostics::CWideStringStream::AppendString(v7, L", ", 2uLL);
  v8 = Microsoft::Diagnostics::CWideStringStream::AppendString(
         (Microsoft::Diagnostics::CWideStringStream *)v10,
         L"saveToLocalStore=",
         0x11uLL);
  Microsoft::Diagnostics::CWideStringStream::operator<<(v8, *(_BYTE *)(a1 + 80));
  std::wstring::wstring(a2, v10);
  std::wstring::_Tidy(v10, 1, 0LL);
  return a2;
}
