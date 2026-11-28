/*
 * XREFs of ?ToString@CToggleTraceAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18012F310
 * Callers:
 *     <none>
 * Callees:
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180019F64 (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180020694 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800207CC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020A78 (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18002E1AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18009F19C (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x1800E008C (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?ToString@IAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800E1480 (-ToString@IAction@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::CToggleTraceAction::ToString(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  __int64 *v5; // rax
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v7; // rax
  __int64 *v8; // rbx
  __int64 *v9; // rax
  __int64 *v10; // rax
  Microsoft::Diagnostics::CWideStringStream *v11; // rax
  Microsoft::Diagnostics::CWideStringStream *v12; // rax
  Microsoft::Diagnostics::CWideStringStream *v13; // rax
  Microsoft::Diagnostics::CWideStringStream *v14; // rax
  Microsoft::Diagnostics::CWideStringStream *v15; // rax
  Microsoft::Diagnostics::CWideStringStream *v16; // rax
  Microsoft::Diagnostics::CWideStringStream *v17; // rax
  Microsoft::Diagnostics::CWideStringStream *v18; // rax
  Microsoft::Diagnostics::CWideStringStream *v19; // rax
  Microsoft::Diagnostics::CWideStringStream *v20; // rax
  __int64 v22[6]; // [rsp+38h] [rbp-29h] BYREF
  __int64 v23[4]; // [rsp+68h] [rbp+7h] BYREF

  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v22);
  v4 = Microsoft::Diagnostics::IAction::ToString(a1, v23);
  v5 = Microsoft::Diagnostics::CWideStringStream::operator<<(v22, v4);
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)v5, L"; ", 2uLL);
  std::wstring::_Tidy(v23, 1, 0LL);
  Microsoft::Diagnostics::CWideStringStream::AppendString(
    (Microsoft::Diagnostics::CWideStringStream *)v22,
    L"ToggleTraceAction: ",
    0x13uLL);
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
               (Microsoft::Diagnostics::CWideStringStream *)v22,
               L"profileHash=",
               0xCuLL);
  v7 = Microsoft::Diagnostics::CWideStringStream::operator<<(appended, *(_QWORD *)(a1 + 72));
  Microsoft::Diagnostics::CWideStringStream::AppendString(v7, L", ", 2uLL);
  v8 = Microsoft::Diagnostics::Utils::StringFromGUID(v23, a1 + 80, 1);
  v9 = (__int64 *)Microsoft::Diagnostics::CWideStringStream::AppendString(
                    (Microsoft::Diagnostics::CWideStringStream *)v22,
                    L"owningTraceProfileScenarioId=",
                    0x1DuLL);
  v10 = Microsoft::Diagnostics::CWideStringStream::operator<<(v9, v8);
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)v10, L", ", 2uLL);
  std::wstring::_Tidy(v23, 1, 0LL);
  v11 = Microsoft::Diagnostics::CWideStringStream::AppendString(
          (Microsoft::Diagnostics::CWideStringStream *)v22,
          L"maximumDurationFiletime=",
          0x18uLL);
  v12 = Microsoft::Diagnostics::CWideStringStream::operator<<(v11, *(_QWORD *)(a1 + 96));
  Microsoft::Diagnostics::CWideStringStream::AppendString(v12, L", ", 2uLL);
  v13 = Microsoft::Diagnostics::CWideStringStream::AppendString(
          (Microsoft::Diagnostics::CWideStringStream *)v22,
          L"tracePriority=",
          0xEuLL);
  v14 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v13);
  Microsoft::Diagnostics::CWideStringStream::AppendString(v14, L", ", 2uLL);
  v15 = Microsoft::Diagnostics::CWideStringStream::AppendString(
          (Microsoft::Diagnostics::CWideStringStream *)v22,
          L"isAutoLogger=",
          0xDuLL);
  v16 = Microsoft::Diagnostics::CWideStringStream::operator<<(v15, *(_BYTE *)(a1 + 108));
  Microsoft::Diagnostics::CWideStringStream::AppendString(v16, L", ", 2uLL);
  v17 = Microsoft::Diagnostics::CWideStringStream::AppendString(
          (Microsoft::Diagnostics::CWideStringStream *)v22,
          L"requireExclusive=",
          0x11uLL);
  v18 = Microsoft::Diagnostics::CWideStringStream::operator<<(v17, *(_BYTE *)(a1 + 109));
  Microsoft::Diagnostics::CWideStringStream::AppendString(v18, L", ", 2uLL);
  v19 = Microsoft::Diagnostics::CWideStringStream::AppendString(
          (Microsoft::Diagnostics::CWideStringStream *)v22,
          L"minimumViableTraceDurationFiletime=",
          0x23uLL);
  v20 = Microsoft::Diagnostics::CWideStringStream::operator<<(v19, *(_QWORD *)(a1 + 112));
  Microsoft::Diagnostics::CWideStringStream::AppendString(v20, L", ", 2uLL);
  std::wstring::wstring(a2, v22);
  std::wstring::_Tidy(v22, 1, 0LL);
  return a2;
}
