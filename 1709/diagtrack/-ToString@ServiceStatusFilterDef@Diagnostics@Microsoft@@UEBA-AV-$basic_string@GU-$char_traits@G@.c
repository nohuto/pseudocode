/*
 * XREFs of ?ToString@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180102F40
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall Microsoft::Diagnostics::ServiceStatusFilterDef::ToString(__int64 a1, _OWORD *a2)
{
  const unsigned __int16 *v4; // rdx
  unsigned __int64 v5; // r8
  const unsigned __int16 *v6; // rdx
  unsigned __int64 v7; // r8
  const unsigned __int16 *v8; // rdx
  __int128 v10; // [rsp+28h] [rbp-38h] BYREF
  __m128i si128; // [rsp+38h] [rbp-28h]

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v10);
  v4 = (const unsigned __int16 *)(a1 + 40);
  if ( *(_QWORD *)(a1 + 64) >= 8uLL )
    v4 = *(const unsigned __int16 **)v4;
  Microsoft::Diagnostics::WideStringStream::AppendString(
    (Microsoft::Diagnostics::WideStringStream *)&v10,
    v4,
    *(_QWORD *)(a1 + 56));
  Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)&v10, L" ", 1uLL);
  if ( *(_BYTE *)(a1 + 72) )
  {
    v5 = 6LL;
    v6 = L"exists";
  }
  else
  {
    v5 = 13LL;
    v6 = L"doesn't exist";
  }
  Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)&v10, v6, v5);
  if ( *(_BYTE *)(a1 + 72) )
  {
    Microsoft::Diagnostics::WideStringStream::AppendString(
      (Microsoft::Diagnostics::WideStringStream *)&v10,
      L" AND ",
      5uLL);
    if ( *(_BYTE *)(a1 + 73) )
    {
      v7 = 7LL;
      v8 = L"running";
    }
    else
    {
      v7 = 11LL;
      v8 = L"not running";
    }
    Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)&v10, v8, v7);
  }
  *a2 = v10;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v10) = 0;
  std::wstring::_Tidy_deallocate((__int64)&v10);
  return a2;
}
