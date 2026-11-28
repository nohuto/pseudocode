/*
 * XREFs of ?xsputn@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MEAA_JPEBD_J@Z @ 0x1800F2060
 * Callers:
 *     <none>
 * Callees:
 *     memcpy_0 @ 0x18001BA12 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_Pnavail@?$basic_streambuf@GU?$char_traits@G@std@@@std@@IEBA_JXZ @ 0x1800ECE68 (-_Pnavail@-$basic_streambuf@GU-$char_traits@G@std@@@std@@IEBA_JXZ.c)
 */

__int64 __fastcall std::streambuf::xsputn(__int64 a1, unsigned __int8 *a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 v4; // rdi
  __int64 v7; // rax
  size_t v8; // rbx

  v3 = 0LL;
  v4 = a3;
  while ( v4 > 0 )
  {
    v7 = std::basic_streambuf<unsigned short>::_Pnavail(a1);
    v8 = v7;
    if ( v7 <= 0 )
    {
      if ( (*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 24LL))(a1, *a2) == -1 )
        return v3;
      ++a2;
      ++v3;
      --v4;
    }
    else
    {
      if ( v4 < v7 )
        v8 = v4;
      if ( v8 )
        memcpy_0(**(void ***)(a1 + 64), a2, v8);
      a2 += v8;
      v3 += v8;
      v4 -= v8;
      **(_DWORD **)(a1 + 88) -= v8;
      **(_QWORD **)(a1 + 64) += (int)v8;
    }
  }
  return v3;
}
