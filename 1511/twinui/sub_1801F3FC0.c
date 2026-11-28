/*
 * XREFs of sub_1801F3FC0 @ 0x1801F3FC0
 * Callers:
 *     sub_180173B96 @ 0x180173B96 (sub_180173B96.c)
 *     sub_180173BD7 @ 0x180173BD7 (sub_180173BD7.c)
 *     sub_1801749E7 @ 0x1801749E7 (sub_1801749E7.c)
 *     sub_180174C49 @ 0x180174C49 (sub_180174C49.c)
 *     sub_1801751D6 @ 0x1801751D6 (sub_1801751D6.c)
 *     sub_18017532C @ 0x18017532C (sub_18017532C.c)
 *     sub_180175D23 @ 0x180175D23 (sub_180175D23.c)
 *     sub_180175DE2 @ 0x180175DE2 (sub_180175DE2.c)
 *     sub_180175E7D @ 0x180175E7D (sub_180175E7D.c)
 *     sub_1801760D4 @ 0x1801760D4 (sub_1801760D4.c)
 *     sub_180212853 @ 0x180212853 (sub_180212853.c)
 *     sub_18027C4B6 @ 0x18027C4B6 (sub_18027C4B6.c)
 *     sub_18027C609 @ 0x18027C609 (sub_18027C609.c)
 *     sub_180289FCB @ 0x180289FCB (sub_180289FCB.c)
 *     sub_18028A0CE @ 0x18028A0CE (sub_18028A0CE.c)
 *     sub_18028B263 @ 0x18028B263 (sub_18028B263.c)
 *     sub_18028B537 @ 0x18028B537 (sub_18028B537.c)
 *     sub_18043982D @ 0x18043982D (sub_18043982D.c)
 *     sub_180439878 @ 0x180439878 (sub_180439878.c)
 *     sub_1804398C4 @ 0x1804398C4 (sub_1804398C4.c)
 *     sub_180439910 @ 0x180439910 (sub_180439910.c)
 *     sub_1804E1084 @ 0x1804E1084 (sub_1804E1084.c)
 *     sub_1804FD7C8 @ 0x1804FD7C8 (sub_1804FD7C8.c)
 *     sub_180594985 @ 0x180594985 (sub_180594985.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     _CxxThrowException @ 0x18014B90C (_CxxThrowException.c)
 */

__int64 sub_1801F3FC0()
{
  _QWORD *v1; // rbp
  __int64 (__fastcall *v2)(_QWORD); // rbx
  int v3; // eax
  _QWORD *v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rcx
  _QWORD v7[5]; // [rsp+0h] [rbp-38h] BYREF
  const wil::ResultException *v8; // [rsp+28h] [rbp-10h] BYREF
  unsigned int v9; // [rsp+40h] [rbp+8h]

  v7[4] = -2LL;
  if ( !qword_180761510 )
  {
    try
    {
      throw;
    }
    catch ( const wil::ResultException *v8 )
    {
      return *((unsigned int *)v8 + 1);
    }
    catch ( std::bad_alloc )
    {
      return 2147942414LL;
    }
    catch ( ... )
    {
      v4 = v7;
      v1 = v4;
      v2 = (__int64 (__fastcall *)(_QWORD))qword_180761520;
      if ( qword_180761520 && (v3 = v2(v2), v3 < 0) )
      {
        *((_DWORD *)v1 + 16) = v3;
      }
      else
      {
        v6 = v1[7];
        if ( byte_18075E230 )
        {
          sub_1801F41C4(v6, v4, v5, 2147942974LL);
          __debugbreak();
        }
        *((_DWORD *)v1 + 16) = -2147024322;
      }
      return v9;
    }
  }
  return qword_180761510(qword_180761510);
}
