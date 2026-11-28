/*
 * XREFs of ?ToString@CServiceStatusFilter@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800EB110
 * Callers:
 *     <none>
 * Callees:
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800207CC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020A78 (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18002E1AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::CServiceStatusFilter::ToString(__int64 a1, _QWORD *a2)
{
  unsigned __int64 v4; // r8
  const unsigned __int16 *v5; // rdx
  unsigned __int64 v6; // r8
  const unsigned __int16 *v7; // rdx
  __int64 v9[6]; // [rsp+30h] [rbp-48h] BYREF

  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v9);
  Microsoft::Diagnostics::CWideStringStream::operator<<(v9, (_QWORD *)(a1 + 56));
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)v9, L" ", 1uLL);
  if ( *(_BYTE *)(a1 + 88) )
  {
    v4 = 6LL;
    v5 = L"exists";
  }
  else
  {
    v4 = 13LL;
    v5 = L"doesn't exist";
  }
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)v9, v5, v4);
  if ( *(_BYTE *)(a1 + 88) )
  {
    Microsoft::Diagnostics::CWideStringStream::AppendString(
      (Microsoft::Diagnostics::CWideStringStream *)v9,
      L" AND ",
      5uLL);
    if ( *(_BYTE *)(a1 + 89) )
    {
      v6 = 7LL;
      v7 = L"running";
    }
    else
    {
      v6 = 11LL;
      v7 = L"not running";
    }
    Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)v9, v7, v6);
  }
  std::wstring::wstring(a2, v9);
  std::wstring::_Tidy(v9, 1, 0LL);
  return a2;
}
