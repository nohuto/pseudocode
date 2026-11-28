/*
 * XREFs of sub_18054D0F4 @ 0x18054D0F4
 * Callers:
 *     sub_18054CD64 @ 0x18054CD64 (sub_18054CD64.c)
 *     sub_18054CF54 @ 0x18054CF54 (sub_18054CF54.c)
 *     sub_18054D250 @ 0x18054D250 (sub_18054D250.c)
 * Callees:
 *     memcmp @ 0x18015A7F2 (memcmp.c)
 *     sub_18054CEEC @ 0x18054CEEC (sub_18054CEEC.c)
 */

__int64 *__fastcall sub_18054D0F4(__int64 a1, const void *a2, unsigned int a3, unsigned int *a4, _QWORD *a5)
{
  size_t v6; // r14
  __int64 *v9; // rbp
  unsigned int v10; // r15d
  __int64 *v11; // rbx
  __int64 v12; // rsi

  v6 = a3;
  v9 = 0LL;
  v10 = sub_18054CEEC((__int64 (__fastcall **)(__int64, _QWORD, _QWORD))a1, (__int64)a2, a3, *(_DWORD *)(a1 + 12));
  v11 = *(__int64 **)(*(_QWORD *)(a1 + 16) + 8LL * v10);
  if ( v11 )
  {
    v12 = *(unsigned int *)(a1 + 32);
    do
    {
      if ( (_DWORD)v6 == *((_DWORD *)v11 + 2) && !memcmp(a2, (char *)v11 + v12, v6) )
        break;
      v9 = v11;
      v11 = (__int64 *)*v11;
    }
    while ( v11 );
  }
  if ( a5 )
    *a5 = v9;
  if ( a4 )
    *a4 = v10;
  return v11;
}
