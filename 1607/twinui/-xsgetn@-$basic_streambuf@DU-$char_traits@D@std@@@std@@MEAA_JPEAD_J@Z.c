/*
 * XREFs of ?xsgetn@?$basic_streambuf@DU?$char_traits@D@std@@@std@@MEAA_JPEAD_J@Z @ 0x1803D6E80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?copy@?$char_traits@D@std@@SAPEADPEADPEBD_K@Z @ 0x1802937F0 (-copy@-$char_traits@D@std@@SAPEADPEADPEBD_K@Z.c)
 *     ?_Gnavail@?$basic_streambuf@GU?$char_traits@G@std@@@std@@IEBA_JXZ @ 0x1803789D0 (-_Gnavail@-$basic_streambuf@GU-$char_traits@G@std@@@std@@IEBA_JXZ.c)
 */

__int64 __fastcall std::streambuf::xsgetn(__int64 a1, _BYTE *a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v4; // rbx
  __int64 v7; // rax
  size_t v8; // rbp
  int v9; // eax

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
      std::char_traits<char>::copy(a2, **(const void ***)(a1 + 56), v8);
      a2 += v8;
      v3 += v8;
      v4 -= v8;
      **(_DWORD **)(a1 + 80) -= v8;
      **(_QWORD **)(a1 + 56) += (int)v8;
    }
  }
  return v3;
}
