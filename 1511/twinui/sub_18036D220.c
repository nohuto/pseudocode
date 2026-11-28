/*
 * XREFs of sub_18036D220 @ 0x18036D220
 * Callers:
 *     <none>
 * Callees:
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 */

__int64 __fastcall sub_18036D220(__int64 a1, __int64 a2, int a3, int a4, __int64 a5, int a6)
{
  int v9; // r10d
  _DWORD *v10; // rdx
  int v11; // r8d
  _DWORD *v13; // [rsp+30h] [rbp+8h] BYREF

  v13 = 0LL;
  v9 = sub_180370058(a1 - 176, a2, &v13);
  if ( v9 >= 0 )
  {
    v10 = v13;
    v11 = a6;
    if ( v13[145] != a3 || v13[146] != a4 || v13[140] != a6 )
    {
      v13[139] |= 4u;
      v10[145] = a3;
      v10[146] = a4;
      v10[147] = v11;
      *((_QWORD *)v10 + 74) = a5;
      ++*(_DWORD *)(*(_QWORD *)(a1 - 64) + 4LL);
    }
  }
  return (unsigned int)v9;
}
