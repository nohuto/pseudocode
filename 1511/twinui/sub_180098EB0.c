/*
 * XREFs of sub_180098EB0 @ 0x180098EB0
 * Callers:
 *     sub_180170500 @ 0x180170500 (sub_180170500.c)
 *     sub_180170510 @ 0x180170510 (sub_180170510.c)
 *     sub_180170520 @ 0x180170520 (sub_180170520.c)
 *     sub_180170530 @ 0x180170530 (sub_180170530.c)
 *     sub_180170540 @ 0x180170540 (sub_180170540.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180099060 @ 0x180099060 (sub_180099060.c)
 *     sub_18009C110 @ 0x18009C110 (sub_18009C110.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180098EB0(volatile signed __int64 *a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v5; // rcx
  volatile signed __int64 **v6; // r8
  _DWORD *v7; // rcx
  volatile signed __int64 **v8; // r8
  int v9; // edi
  void (__fastcall *v11)(volatile signed __int64 *); // rbx
  void (__fastcall *v12)(volatile signed __int64 *); // rbx
  signed __int64 v13; // rax
  signed __int64 v14; // rtt

  *a3 = 0LL;
  if ( !sub_180095C50(a2, &iid) && !sub_180095C50(v5, &stru_1805EED80) )
  {
    if ( sub_180095C50(v7, &xmmword_1805EEF08) )
    {
      *v8 = a1;
      v9 = 0;
    }
    else
    {
      v9 = sub_18009C110(a1 + 1, a2);
      if ( v9 < 0 )
      {
        if ( *a2 != 56 || a2[1] || a2[2] != 192 || a2[3] != 1174405120 )
          return (unsigned int)-2147467262;
        v9 = 0;
        *v8 = a1 + 17;
      }
    }
    v11 = *(void (__fastcall **)(volatile signed __int64 *))(**v8 + 8);
    if ( (char *)v11 == (char *)sub_180099060 )
      sub_180099060(*v8);
    else
      v11(*v8);
    return (unsigned int)v9;
  }
  *v6 = a1;
  v12 = *(void (__fastcall **)(volatile signed __int64 *))(*a1 + 8);
  if ( (char *)v12 == (char *)sub_180099060 )
  {
    v13 = *((_QWORD *)a1 + 19);
    while ( v13 >= 0 )
    {
      v14 = v13;
      v13 = _InterlockedCompareExchange64(a1 + 19, v13 + 1, v13);
      if ( v14 == v13 )
        return 0LL;
    }
    _InterlockedIncrement((volatile signed __int32 *)(2 * v13 + 16));
  }
  else
  {
    v12(a1);
  }
  return 0LL;
}
