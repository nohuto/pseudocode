/*
 * XREFs of ?xsputn@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MEAA_JPEBG_J@Z @ 0x18027A750
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?_Pnavail@?$basic_streambuf@GU?$char_traits@G@std@@@std@@IEBA_JXZ @ 0x1802739BC (-_Pnavail@-$basic_streambuf@GU-$char_traits@G@std@@@std@@IEBA_JXZ.c)
 *     ?copy@?$char_traits@_W@std@@SAPEA_WPEA_WPEB_W_K@Z @ 0x1802E03AC (-copy@-$char_traits@_W@std@@SAPEA_WPEA_WPEB_W_K@Z.c)
 */

__int64 __fastcall std::basic_streambuf<unsigned short>::xsputn(__int64 a1, unsigned __int16 *a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v4; // rbx
  __int64 v7; // rax
  __int64 v8; // rsi

  v3 = 0LL;
  v4 = a3;
  while ( v4 > 0 )
  {
    v7 = std::basic_streambuf<unsigned short>::_Pnavail(a1);
    v8 = v7;
    if ( v7 <= 0 )
    {
      if ( (*(unsigned __int16 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 24LL))(a1, *a2) == 0xFFFF )
        return v3;
      ++a2;
      ++v3;
      --v4;
    }
    else
    {
      if ( v4 < v7 )
        v8 = v4;
      std::char_traits<wchar_t>::copy(**(_QWORD **)(a1 + 64), a2);
      a2 += v8;
      v3 += v8;
      v4 -= v8;
      **(_DWORD **)(a1 + 88) -= v8;
      **(_QWORD **)(a1 + 64) += 2LL * (int)v8;
    }
  }
  return v3;
}
