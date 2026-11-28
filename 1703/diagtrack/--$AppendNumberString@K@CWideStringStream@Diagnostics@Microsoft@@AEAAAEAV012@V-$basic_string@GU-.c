/*
 * XREFs of ??$AppendNumberString@K@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x180034418
 * Callers:
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800343DC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 * Callees:
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x180046344 (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA-AV-$_String_iterator@V-$_.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     memset @ 0x180079ADE (memset.c)
 *     swprintf_s @ 0x180079C6C (swprintf_s.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CWideStringStream *__fastcall Microsoft::Diagnostics::CWideStringStream::AppendNumberString<unsigned long>(
        Microsoft::Diagnostics::CWideStringStream *this,
        wchar_t *Format,
        unsigned int a3)
{
  int v6; // eax
  __int64 v8; // rcx
  __int16 v9; // ax
  _BYTE v10[8]; // [rsp+20h] [rbp-68h] BYREF
  __int64 v11; // [rsp+28h] [rbp-60h]
  wchar_t *v12; // [rsp+30h] [rbp-58h]
  wchar_t Buffer[24]; // [rsp+38h] [rbp-50h] BYREF

  v11 = -2LL;
  v12 = Format;
  memset(Buffer, 0, 0x2AuLL);
  if ( *((_DWORD *)this + 8) == 1 )
  {
    v8 = *(_QWORD *)std::wstring::end(Format, v10);
    v9 = 88;
  }
  else
  {
    if ( *((_DWORD *)this + 8) != 2 )
      goto LABEL_3;
    v8 = *(_QWORD *)std::wstring::end(Format, v10);
    v9 = 111;
  }
  *(_WORD *)(v8 - 2) = v9;
LABEL_3:
  if ( *((_QWORD *)Format + 3) >= 8uLL )
    v6 = swprintf_s(Buffer, 0x15uLL, *(const wchar_t *const *)Format, a3);
  else
    v6 = swprintf_s(Buffer, 0x15uLL, Format, a3);
  if ( v6 != -1 )
    this = Microsoft::Diagnostics::CWideStringStream::AppendString(this, Buffer, v6);
  std::wstring::_Tidy_deallocate_only(Format);
  return this;
}
