/*
 * XREFs of ??$AppendNumberString@K@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x1800206D4
 * Callers:
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180020694 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 * Callees:
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAGXZ @ 0x18002D988 (-back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAGXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     memset @ 0x18005187C (memset.c)
 *     swprintf_s @ 0x180051A38 (swprintf_s.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CWideStringStream *__fastcall Microsoft::Diagnostics::CWideStringStream::AppendNumberString<unsigned long>(
        Microsoft::Diagnostics::CWideStringStream *this,
        __int64 a2,
        unsigned int a3)
{
  __int16 *v6; // rax
  __int16 v7; // cx
  int v8; // eax
  __int64 v9; // rdx
  wchar_t Buffer[24]; // [rsp+30h] [rbp-58h] BYREF

  memset(Buffer, 0, 0x2AuLL);
  if ( *((_DWORD *)this + 8) == 1 )
  {
    v6 = (__int16 *)std::wstring::back(a2);
    v7 = 88;
LABEL_3:
    *v6 = v7;
    goto LABEL_4;
  }
  if ( *((_DWORD *)this + 8) == 2 )
  {
    v6 = (__int16 *)std::wstring::back(a2);
    v7 = 111;
    goto LABEL_3;
  }
LABEL_4:
  if ( *(_QWORD *)(a2 + 24) < 8uLL )
    v8 = swprintf_s(Buffer, 0x15uLL, (const wchar_t *const)a2, a3, -2LL, a2);
  else
    v8 = swprintf_s(Buffer, 0x15uLL, *(const wchar_t *const *)a2, a3, -2LL, a2);
  if ( v8 != -1 )
    this = Microsoft::Diagnostics::CWideStringStream::AppendString(this, Buffer, v8);
  LOBYTE(v9) = 1;
  std::wstring::_Tidy(a2, v9, 0LL);
  return this;
}
