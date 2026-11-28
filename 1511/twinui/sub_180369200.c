/*
 * XREFs of sub_180369200 @ 0x180369200
 * Callers:
 *     sub_180374EA0 @ 0x180374EA0 (sub_180374EA0.c)
 * Callees:
 *     sub_18005756C @ 0x18005756C (sub_18005756C.c)
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 *     sub_180370604 @ 0x180370604 (sub_180370604.c)
 */

__int64 __fastcall sub_180369200(__int64 a1, __int64 a2, unsigned int a3, LPWSTR *a4)
{
  __int64 v4; // r12
  __int64 v6; // r14
  unsigned int v8; // r15d
  int v9; // r10d
  __int64 v10; // rbp
  __int64 v11; // rbx
  int v12; // edi
  unsigned int v13; // eax
  const WCHAR *v14; // r11
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF

  *a4 = 0LL;
  v4 = a1 - 176;
  v16 = 0LL;
  v6 = a3;
  v8 = a2;
  v9 = sub_180370058(a1 - 176, a2, &v16);
  if ( v9 >= 0 )
  {
    v10 = v16;
    if ( (*(_DWORD *)(v16 + 4 * v6 + 568) & 0x20000) != 0 )
    {
      v16 = 0LL;
      v11 = *(_QWORD *)(a1 - 64);
      v12 = 1;
      v13 = sub_180370604(v4, v8, (unsigned int)v6);
      v9 = sub_18005756C((_WORD *)(v11 + v13 + *(unsigned int *)(v10 + 536)), 0x40uLL, &v16);
      if ( v9 < 0 || (unsigned __int64)(v16 - 1) > 0x3E )
        v12 = 0;
      if ( v9 >= 0 && v12 )
        return (unsigned int)SHStrDupW(v14, a4);
    }
  }
  return (unsigned int)v9;
}
