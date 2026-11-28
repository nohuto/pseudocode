/*
 * XREFs of sub_180368760 @ 0x180368760
 * Callers:
 *     sub_180374A00 @ 0x180374A00 (sub_180374A00.c)
 * Callees:
 *     sub_18005756C @ 0x18005756C (sub_18005756C.c)
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 *     sub_180370604 @ 0x180370604 (sub_180370604.c)
 */

HRESULT __fastcall sub_180368760(__int64 a1, __int64 a2, unsigned int a3, LPWSTR *a4)
{
  __int64 v4; // r12
  __int64 v6; // r14
  unsigned int v8; // r15d
  HRESULT result; // eax
  __int64 v10; // rbp
  __int64 v11; // rbx
  int v12; // edi
  unsigned int v13; // eax
  const WCHAR *v14; // r11
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF

  *a4 = 0LL;
  v4 = a1 - 176;
  v15 = 0LL;
  v6 = a3;
  v8 = a2;
  result = sub_180370058(a1 - 176, a2, &v15);
  if ( result >= 0 )
  {
    v10 = v15;
    if ( (*(_DWORD *)(v15 + 4 * v6 + 568) & 0x400) != 0 )
    {
      v15 = 0LL;
      v11 = *(_QWORD *)(a1 - 64);
      v12 = 1;
      v13 = sub_180370604(v4, v8, (unsigned int)v6);
      result = sub_18005756C((_WORD *)(v11 + v13 + *(unsigned int *)(v10 + 536)), 0x200uLL, &v15);
      if ( result < 0 || !v15 )
        v12 = 0;
      if ( result >= 0 )
      {
        if ( v12 )
          return SHStrDupW(v14, a4);
      }
    }
  }
  return result;
}
