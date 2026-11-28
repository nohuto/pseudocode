/*
 * XREFs of ?ToString@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801006F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x180095BC8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJW4ComparisonOperator@Filters@34@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800FAD38 (-ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJW4ComparisonOperator@Filters@34@AE.c)
 */

// Hidden C++ exception states: #wind=3
_OWORD *__fastcall Microsoft::Diagnostics::FileInfoFilterDef::ToString(__int64 a1, _OWORD *a2)
{
  const unsigned __int16 *v4; // rdx
  char v5; // si
  const unsigned __int16 *v6; // rdx
  const unsigned __int16 *v7; // rdx
  _QWORD *v8; // r15
  _QWORD *i; // rbx
  const unsigned __int16 *v10; // rdi
  unsigned __int16 *v12[2]; // [rsp+30h] [rbp-41h] BYREF
  unsigned __int64 v13; // [rsp+40h] [rbp-31h]
  unsigned __int64 v14; // [rsp+48h] [rbp-29h]
  __int128 v15; // [rsp+50h] [rbp-21h] BYREF
  __m128i si128; // [rsp+60h] [rbp-11h]
  unsigned __int16 *v17[2]; // [rsp+80h] [rbp+Fh] BYREF
  unsigned __int64 v18; // [rsp+90h] [rbp+1Fh]
  unsigned __int64 v19; // [rsp+98h] [rbp+27h]

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v15);
  v4 = (const unsigned __int16 *)(a1 + 40);
  if ( *(_QWORD *)(a1 + 64) >= 8uLL )
    v4 = *(const unsigned __int16 **)v4;
  Microsoft::Diagnostics::WideStringStream::AppendString(
    (Microsoft::Diagnostics::WideStringStream *)&v15,
    v4,
    *(_QWORD *)(a1 + 56));
  v5 = 1;
  if ( (unsigned int)(*(_DWORD *)(a1 + 140) - 11) > 1 )
  {
    Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)&v15, L"[", 1uLL);
    v18 = 0LL;
    v19 = 7LL;
    LOWORD(v17[0]) = 0;
    (*(void (__fastcall **)(__int64, _QWORD, unsigned __int16 **))(*(_QWORD *)a1 + 40LL))(
      a1,
      *(unsigned int *)(a1 + 136),
      v17);
    v6 = (const unsigned __int16 *)v17;
    if ( v19 >= 8 )
      v6 = v17[0];
    Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)&v15, v6, v18);
    Microsoft::Diagnostics::WideStringStream::AppendString(
      (Microsoft::Diagnostics::WideStringStream *)&v15,
      L"] ",
      2uLL);
    std::wstring::_Tidy_deallocate((__int64)v17);
  }
  if ( *(_BYTE *)(a1 + 144) )
    Microsoft::Diagnostics::WideStringStream::operator<<((Microsoft::Diagnostics::WideStringStream *)&v15, 1u);
  v13 = 0LL;
  v14 = 7LL;
  LOWORD(v12[0]) = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_DWORD *)(a1 + 140), (char *)v12) < 0 )
    std::wstring::assign((char *)v12, &word_1801BC754, 0LL);
  v7 = (const unsigned __int16 *)v12;
  if ( v14 >= 8 )
    v7 = v12[0];
  Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)&v15, v7, v13);
  if ( (unsigned int)(*(_DWORD *)(a1 + 140) - 11) > 1 )
  {
    Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)&v15, L" ", 1uLL);
    v8 = *(_QWORD **)(a1 + 80);
    for ( i = (_QWORD *)*v8; i != v8; i = (_QWORD *)*i )
    {
      v10 = (const unsigned __int16 *)(i + 2);
      if ( !v5 )
        Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)&v15,
          L", ",
          2uLL);
      if ( i[5] >= 8uLL )
        v10 = *(const unsigned __int16 **)v10;
      Microsoft::Diagnostics::WideStringStream::AppendString(
        (Microsoft::Diagnostics::WideStringStream *)&v15,
        v10,
        i[4]);
      v5 = 0;
    }
  }
  *a2 = v15;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v15) = 0;
  std::wstring::_Tidy_deallocate((__int64)v12);
  std::wstring::_Tidy_deallocate((__int64)&v15);
  return a2;
}
