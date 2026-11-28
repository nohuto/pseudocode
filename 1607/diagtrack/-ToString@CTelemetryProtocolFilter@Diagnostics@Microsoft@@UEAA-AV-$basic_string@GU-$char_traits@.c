/*
 * XREFs of ?ToString@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800EEA40
 * Callers:
 *     <none>
 * Callees:
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800207CC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020A78 (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002DE1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18002E860 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?ConvertOperationToString@Utils@Diagnostics@Microsoft@@SAJW4FilterComparisonOperator@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800E3370 (-ConvertOperationToString@Utils@Diagnostics@Microsoft@@SAJW4FilterComparisonOperator@23@AEAV-$ba.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::CTelemetryProtocolFilter::ToString(__int64 a1, _QWORD *a2)
{
  _WORD *v4; // rax
  _QWORD v6[4]; // [rsp+40h] [rbp-11h] BYREF
  __int64 Src[6]; // [rsp+60h] [rbp+Fh] BYREF

  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)Src);
  a2[3] = 7LL;
  a2[2] = 0LL;
  if ( a2[3] < 8uLL )
    v4 = a2;
  else
    v4 = (_WORD *)*a2;
  *v4 = 0;
  Microsoft::Diagnostics::CWideStringStream::operator<<(Src, (_QWORD *)(a1 + 56));
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)Src, L"[", 1uLL);
  Microsoft::Diagnostics::CWideStringStream::operator<<(Src, (_QWORD *)(a1 + 88));
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)Src, L"] ", 2uLL);
  v6[3] = 7LL;
  v6[2] = 0LL;
  LOWORD(v6[0]) = 0;
  if ( (int)Microsoft::Diagnostics::Utils::ConvertOperationToString(*(_DWORD *)(a1 + 120), v6) < 0 )
    std::wstring::assign(v6, &pwsz);
  Microsoft::Diagnostics::CWideStringStream::operator<<(Src, v6);
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)Src, L" ", 1uLL);
  Microsoft::Diagnostics::CWideStringStream::operator<<(Src, (_QWORD *)(a1 + 128));
  std::wstring::operator=(a2, Src);
  std::wstring::_Tidy(v6, 1, 0LL);
  std::wstring::_Tidy(Src, 1, 0LL);
  return a2;
}
