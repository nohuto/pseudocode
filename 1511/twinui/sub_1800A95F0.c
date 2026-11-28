/*
 * XREFs of sub_1800A95F0 @ 0x1800A95F0
 * Callers:
 *     sub_180034190 @ 0x180034190 (sub_180034190.c)
 *     sub_1800AD5EC @ 0x1800AD5EC (sub_1800AD5EC.c)
 *     sub_180122A30 @ 0x180122A30 (sub_180122A30.c)
 *     sub_180160C70 @ 0x180160C70 (sub_180160C70.c)
 *     sub_180160C80 @ 0x180160C80 (sub_180160C80.c)
 *     sub_180160C90 @ 0x180160C90 (sub_180160C90.c)
 *     sub_180160CA0 @ 0x180160CA0 (sub_180160CA0.c)
 *     sub_180160CB0 @ 0x180160CB0 (sub_180160CB0.c)
 *     sub_180160CC0 @ 0x180160CC0 (sub_180160CC0.c)
 *     sub_180160CD0 @ 0x180160CD0 (sub_180160CD0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800971A0 @ 0x1800971A0 (sub_1800971A0.c)
 *     sub_1800A4F10 @ 0x1800A4F10 (sub_1800A4F10.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800A95F0(volatile signed __int64 *a1, _DWORD *a2, __int64 *a3)
{
  unsigned int v4; // ebx
  _DWORD *v6; // rcx
  volatile signed __int64 **v7; // r8
  _DWORD *v8; // rcx
  _DWORD *v9; // rcx
  volatile signed __int64 **v10; // r8
  volatile signed __int64 *v11; // rdi
  volatile signed __int64 **v12; // r8
  _DWORD *v13; // r9
  __int64 (__fastcall *v15)(__int64); // rsi
  signed __int64 v16; // rax
  __int64 v17; // rsi
  __int64 (__fastcall *v18)(__int64); // rdi
  signed __int64 v19; // rtt

  v4 = 0;
  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) || sub_180095C50(v6, &stru_1805EED80) )
  {
    *v7 = a1;
    v15 = *(__int64 (__fastcall **)(__int64))(*a1 + 8);
    if ( v15 != sub_1800A4F10 )
    {
      v15((__int64)a1);
      return v4;
    }
    v16 = *((_QWORD *)a1 + 9);
    while ( v16 >= 0 )
    {
      v19 = v16;
      v16 = _InterlockedCompareExchange64(a1 + 9, v16 + 1, v16);
      if ( v19 == v16 )
        return v4;
    }
    _InterlockedIncrement((volatile signed __int32 *)(2 * v16 + 16));
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v8, &xmmword_1805EF1D0) )
    {
      *v10 = a1;
    }
    else
    {
      v11 = a1 + 1;
      if ( sub_180095C50(v9, &dword_1805EF1E0) )
      {
        *v12 = v11;
      }
      else
      {
        v4 = sub_1800971A0((__int64)(v11 + 1), v13);
        if ( (v4 & 0x80000000) != 0 )
          return v4;
      }
    }
    v17 = *a3;
    v18 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL);
    if ( v18 == sub_1800A4F10 )
      sub_1800A4F10(v17);
    else
      v18(v17);
    return v4;
  }
}
