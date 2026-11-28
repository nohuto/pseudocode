/*
 * XREFs of ??$AppendNumberString@_K@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@Z @ 0x18018F4E4
 * Callers:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18003B024 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??$WriteInfoElement@_J@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_J_N@Z @ 0x18018F978 (--$WriteInfoElement@_J@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_J_N@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     swprintf_s @ 0x180006B68 (swprintf_s.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::WideStringStream *__fastcall Microsoft::Diagnostics::WideStringStream::AppendNumberString<unsigned __int64>(
        Microsoft::Diagnostics::WideStringStream *this,
        const wchar_t *a2,
        __int64 a3)
{
  const wchar_t *v6; // rcx
  __int16 v7; // dx
  const wchar_t *v8; // r8
  int v9; // eax
  wchar_t Buffer[24]; // [rsp+30h] [rbp-58h] BYREF

  memset(Buffer, 0, 0x2AuLL);
  if ( *((_DWORD *)this + 8) == 1 )
  {
    v6 = a2;
    if ( *((_QWORD *)a2 + 3) >= 8uLL )
      v6 = *(const wchar_t **)a2;
    v7 = 88;
  }
  else
  {
    if ( *((_DWORD *)this + 8) != 2 )
      goto LABEL_10;
    v6 = a2;
    if ( *((_QWORD *)a2 + 3) >= 8uLL )
      v6 = *(const wchar_t **)a2;
    v7 = 111;
  }
  v6[*((_QWORD *)a2 + 2) - 1] = v7;
LABEL_10:
  v8 = a2;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    v8 = *(const wchar_t **)a2;
  v9 = swprintf_s(Buffer, 0x15uLL, v8, a3, -2LL, a2);
  if ( v9 != -1 )
    this = Microsoft::Diagnostics::WideStringStream::AppendString(this, Buffer, v9);
  std::wstring::_Tidy_deallocate((__int64)a2);
  return this;
}
