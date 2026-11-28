/*
 * XREFs of ??$AppendNumberString@J@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@J@Z @ 0x1800DEE48
 * Callers:
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x180088B10 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x180088B90 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 * Callees:
 *     ?back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAGXZ @ 0x18003378C (-back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAGXZ.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180047330 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CWideStringStream *__fastcall Microsoft::Diagnostics::CWideStringStream::AppendNumberString<long>(
        Microsoft::Diagnostics::CWideStringStream *this,
        wchar_t *Format,
        unsigned int a3)
{
  _WORD *v6; // rax
  __int16 v7; // cx
  int v8; // eax
  wchar_t Buffer[24]; // [rsp+30h] [rbp-58h] BYREF

  memset_0(Buffer, 0, 0x2AuLL);
  if ( *((_DWORD *)this + 8) == 1 )
  {
    v6 = (_WORD *)std::wstring::back((__int64)Format);
    v7 = 88;
  }
  else
  {
    if ( *((_DWORD *)this + 8) != 2 )
      goto LABEL_6;
    v6 = (_WORD *)std::wstring::back((__int64)Format);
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
  std::wstring::_Tidy((void **)Format, 1, 0LL);
  return this;
}
