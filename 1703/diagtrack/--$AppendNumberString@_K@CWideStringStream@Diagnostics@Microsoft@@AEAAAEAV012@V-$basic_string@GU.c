/*
 * XREFs of ??$AppendNumberString@_K@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@Z @ 0x18017C1D0
 * Callers:
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800D2B14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??$WriteInfoElement@_J@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_J_N@Z @ 0x18017C668 (--$WriteInfoElement@_J@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_J_N@Z.c)
 * Callees:
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x180046344 (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA-AV-$_String_iterator@V-$_.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     memset @ 0x180079ADE (memset.c)
 *     swprintf_s @ 0x180079C6C (swprintf_s.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CWideStringStream *__fastcall Microsoft::Diagnostics::CWideStringStream::AppendNumberString<unsigned __int64>(
        Microsoft::Diagnostics::CWideStringStream *this,
        wchar_t *Format,
        __int64 a3)
{
  __int64 v6; // rcx
  __int16 v7; // ax
  int v8; // eax
  _QWORD v10[3]; // [rsp+20h] [rbp-68h] BYREF
  wchar_t Buffer[24]; // [rsp+38h] [rbp-50h] BYREF

  v10[1] = -2LL;
  v10[2] = Format;
  memset(Buffer, 0, 0x2AuLL);
  if ( *((_DWORD *)this + 8) == 1 )
  {
    v6 = *std::wstring::end(Format, v10);
    v7 = 88;
  }
  else
  {
    if ( *((_DWORD *)this + 8) != 2 )
      goto LABEL_6;
    v6 = *std::wstring::end(Format, v10);
    v7 = 111;
  }
  *(_WORD *)(v6 - 2) = v7;
LABEL_6:
  if ( *((_QWORD *)Format + 3) < 8uLL )
    v8 = swprintf_s(Buffer, 0x15uLL, Format, a3);
  else
    v8 = swprintf_s(Buffer, 0x15uLL, *(const wchar_t *const *)Format, a3);
  if ( v8 != -1 )
    this = Microsoft::Diagnostics::CWideStringStream::AppendString(this, Buffer, v8);
  std::wstring::_Tidy_deallocate_only((__int64)Format);
  return this;
}
