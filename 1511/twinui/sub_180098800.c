/*
 * XREFs of sub_180098800 @ 0x180098800
 * Callers:
 *     sub_18015FFE0 @ 0x18015FFE0 (sub_18015FFE0.c)
 *     sub_18015FFF0 @ 0x18015FFF0 (sub_18015FFF0.c)
 *     sub_180160000 @ 0x180160000 (sub_180160000.c)
 *     sub_180160010 @ 0x180160010 (sub_180160010.c)
 *     sub_180160020 @ 0x180160020 (sub_180160020.c)
 *     sub_180160030 @ 0x180160030 (sub_180160030.c)
 *     sub_180160040 @ 0x180160040 (sub_180160040.c)
 *     sub_180160050 @ 0x180160050 (sub_180160050.c)
 *     sub_180160060 @ 0x180160060 (sub_180160060.c)
 *     sub_180160070 @ 0x180160070 (sub_180160070.c)
 *     sub_180160080 @ 0x180160080 (sub_180160080.c)
 *     sub_180160090 @ 0x180160090 (sub_180160090.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180095E90 @ 0x180095E90 (sub_180095E90.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180098800(volatile signed __int64 *a1, _DWORD *a2, __int64 *a3)
{
  _DWORD *v6; // rcx
  volatile signed __int64 **v7; // r8
  int v8; // ebx
  volatile signed __int64 *v9; // rsi
  __int64 v11; // rsi
  __int64 (__fastcall *v12)(__int64); // rdi
  signed __int64 v13; // rax
  signed __int64 v14; // rtt
  __int64 (__fastcall *v15)(__int64); // rbx
  signed __int64 v16; // rax
  signed __int64 v17; // rtt

  *a3 = 0LL;
  if ( !sub_180095C50(a2, &iid) && !sub_180095C50(v6, &stru_1805EED80) )
  {
    v8 = sub_180095E90((__int64)a1, a2);
    if ( v8 < 0 )
    {
      if ( *a2 == 205812091 && a2[1] == 1221990903 && a2[2] == 584009392 && a2[3] == 1957326466 )
      {
        *a3 = (__int64)(a1 + 19);
        v8 = 0;
        goto LABEL_11;
      }
      if ( *a2 == 928102546 && a2[1] == 1334703728 && a2[2] == -727968849 && a2[3] == 908057349 )
      {
        v8 = 0;
        *a3 = (__int64)(a1 + 20);
      }
      else
      {
        v8 = -2147467262;
      }
    }
    if ( v8 >= 0 )
      goto LABEL_13;
    v9 = a1 + 22;
    if ( *a2 == 56 && !a2[1] && a2[2] == 192 && a2[3] == 1174405120 )
    {
      *a3 = (__int64)v9;
      v8 = 0;
      goto LABEL_13;
    }
    if ( *a2 == -70697434 && a2[1] == 1263509834 && a2[2] == -1103908734 && a2[3] == 1387208921 )
    {
      v8 = 0;
      *a3 = (__int64)(v9 + 1);
    }
    else
    {
      v8 = -2147467262;
    }
LABEL_11:
    if ( v8 < 0 )
      return (unsigned int)v8;
LABEL_13:
    v11 = *a3;
    v12 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a3 + 8LL);
    if ( v12 == sub_180098500 )
    {
      v13 = *(_QWORD *)(v11 + 200);
      while ( v13 >= 0 )
      {
        v14 = v13;
        v13 = _InterlockedCompareExchange64((volatile signed __int64 *)(v11 + 200), v13 + 1, v13);
        if ( v14 == v13 )
          return (unsigned int)v8;
      }
      _InterlockedIncrement((volatile signed __int32 *)(2 * v13 + 16));
    }
    else
    {
      v12(*a3);
    }
    return (unsigned int)v8;
  }
  *v7 = a1;
  v15 = *(__int64 (__fastcall **)(__int64))(*a1 + 8);
  if ( v15 == sub_180098500 )
  {
    v16 = *((_QWORD *)a1 + 25);
    while ( v16 >= 0 )
    {
      v17 = v16;
      v16 = _InterlockedCompareExchange64(a1 + 25, v16 + 1, v16);
      if ( v17 == v16 )
        return 0LL;
    }
    _InterlockedIncrement((volatile signed __int32 *)(2 * v16 + 16));
  }
  else
  {
    v15((__int64)a1);
  }
  return 0LL;
}
