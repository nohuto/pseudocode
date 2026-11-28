/*
 * XREFs of ?xsgetn@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MEAA_JPEAG_J@Z @ 0x18022C830
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?copy@?$char_traits@_W@std@@SAPEA_WPEA_WPEB_W_K@Z @ 0x18009B39C (-copy@-$char_traits@_W@std@@SAPEA_WPEA_WPEB_W_K@Z.c)
 *     ?_Gnavail@?$basic_streambuf@GU?$char_traits@G@std@@@std@@IEBA_JXZ @ 0x18022B974 (-_Gnavail@-$basic_streambuf@GU-$char_traits@G@std@@@std@@IEBA_JXZ.c)
 */

__int64 __fastcall std::basic_streambuf<unsigned short>::xsgetn(__int64 a1, _WORD *a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 v4; // rdi
  __int64 v7; // rax
  __int64 v8; // rbx
  __int16 v9; // ax

  v3 = 0LL;
  v4 = a3;
  while ( v4 > 0 )
  {
    v7 = std::basic_streambuf<unsigned short>::_Gnavail(a1);
    v8 = v7;
    if ( v7 <= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 56LL))(a1);
      if ( v9 == -1 )
        return v3;
      *a2 = v9;
      ++v3;
      ++a2;
      --v4;
    }
    else
    {
      if ( v4 < v7 )
        v8 = v4;
      std::char_traits<wchar_t>::copy(a2, **(const void ***)(a1 + 56), v8);
      a2 += v8;
      v3 += v8;
      v4 -= v8;
      **(_DWORD **)(a1 + 80) -= v8;
      **(_QWORD **)(a1 + 56) += 2LL * (int)v8;
    }
  }
  return v3;
}
