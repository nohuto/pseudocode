/*
 * XREFs of ??$AppendNumberString@_K@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@Z @ 0x18009D170
 * Callers:
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_J@Z @ 0x1800856E0 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_J@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18009F19C (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 * Callees:
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAGXZ @ 0x18002D988 (-back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAGXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     memset @ 0x18005187C (memset.c)
 *     swprintf_s @ 0x180051A38 (swprintf_s.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CWideStringStream *__fastcall Microsoft::Diagnostics::CWideStringStream::AppendNumberString<unsigned __int64>(
        Microsoft::Diagnostics::CWideStringStream *this,
        wchar_t *Format,
        __int64 a3)
{
  _WORD *v6; // rax
  __int16 v7; // cx
  int v8; // eax
  wchar_t Buffer[24]; // [rsp+30h] [rbp-58h] BYREF

  memset(Buffer, 0, 0x2AuLL);
  if ( *((_DWORD *)this + 8) == 1 )
  {
    v6 = (_WORD *)std::wstring::back(Format);
    v7 = 88;
  }
  else
  {
    if ( *((_DWORD *)this + 8) != 2 )
      goto LABEL_6;
    v6 = (_WORD *)std::wstring::back(Format);
    v7 = 111;
  }
  *v6 = v7;
LABEL_6:
  if ( *((_QWORD *)Format + 3) < 8uLL )
    v8 = swprintf_s(Buffer, 0x15uLL, Format, a3, -2LL, Format);
  else
    v8 = swprintf_s(Buffer, 0x15uLL, *(const wchar_t *const *)Format, a3, -2LL, Format);
  if ( v8 != -1 )
    this = Microsoft::Diagnostics::CWideStringStream::AppendString(this, Buffer, v8);
  std::wstring::_Tidy(Format, 1, 0LL);
  return this;
}
