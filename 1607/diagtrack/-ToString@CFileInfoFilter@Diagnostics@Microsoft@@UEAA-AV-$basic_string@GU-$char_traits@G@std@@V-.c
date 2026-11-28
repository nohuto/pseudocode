/*
 * XREFs of ?ToString@CFileInfoFilter@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800E8700
 * Callers:
 *     <none>
 * Callees:
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800207CC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020A78 (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18002E1AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18002E860 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?ConvertOperationToString@Utils@Diagnostics@Microsoft@@SAJW4FilterComparisonOperator@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800E3370 (-ConvertOperationToString@Utils@Diagnostics@Microsoft@@SAJW4FilterComparisonOperator@23@AEAV-$ba.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::CFileInfoFilter::ToString(__int64 a1, _QWORD *a2)
{
  _QWORD v5[4]; // [rsp+38h] [rbp-39h] BYREF
  __int64 v6[6]; // [rsp+58h] [rbp-19h] BYREF
  _QWORD v7[4]; // [rsp+88h] [rbp+17h] BYREF

  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v6);
  Microsoft::Diagnostics::CWideStringStream::operator<<(v6, (_QWORD *)(a1 + 56));
  if ( (unsigned int)(*(_DWORD *)(a1 + 124) - 11) > 1 )
  {
    Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)v6, L"[", 1uLL);
    v7[3] = 7LL;
    v7[2] = 0LL;
    LOWORD(v7[0]) = 0;
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)a1 + 40LL))(a1, *(unsigned int *)(a1 + 120), v7);
    Microsoft::Diagnostics::CWideStringStream::operator<<(v6, v7);
    Microsoft::Diagnostics::CWideStringStream::AppendString(
      (Microsoft::Diagnostics::CWideStringStream *)v6,
      L"] ",
      2uLL);
    std::wstring::_Tidy(v7, 1, 0LL);
  }
  v5[3] = 7LL;
  v5[2] = 0LL;
  LOWORD(v5[0]) = 0;
  if ( (int)Microsoft::Diagnostics::Utils::ConvertOperationToString(*(_DWORD *)(a1 + 124), v5) < 0 )
    std::wstring::assign(v5, &pwsz);
  Microsoft::Diagnostics::CWideStringStream::operator<<(v6, v5);
  if ( (unsigned int)(*(_DWORD *)(a1 + 124) - 11) > 1 )
  {
    Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)v6, L" ", 1uLL);
    Microsoft::Diagnostics::CWideStringStream::operator<<(v6, (_QWORD *)(a1 + 88));
  }
  std::wstring::wstring(a2, v6);
  std::wstring::_Tidy(v5, 1, 0LL);
  std::wstring::_Tidy(v6, 1, 0LL);
  return a2;
}
