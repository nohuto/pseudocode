/*
 * XREFs of sub_180369120 @ 0x180369120
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005756C @ 0x18005756C (sub_18005756C.c)
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 *     sub_1803705B0 @ 0x1803705B0 (sub_1803705B0.c)
 */

HRESULT __fastcall sub_180369120(__int64 a1, __int64 a2, LPWSTR *a3)
{
  __int64 v3; // r15
  unsigned int v6; // r14d
  HRESULT result; // eax
  unsigned __int64 v8; // rbp
  __int64 v9; // rbx
  int v10; // edi
  unsigned int v11; // eax
  const WCHAR *v12; // r11
  unsigned __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  *a3 = 0LL;
  v3 = a1 - 176;
  v13 = 0LL;
  v6 = a2;
  result = sub_180370058(a1 - 176, a2, &v13);
  if ( result >= 0 )
  {
    v8 = v13;
    if ( (*(_DWORD *)(v13 + 556) & 0x20000) != 0 )
    {
      v13 = 0LL;
      v9 = *(_QWORD *)(a1 - 64);
      v10 = 1;
      v11 = sub_1803705B0(v3, v6);
      result = sub_18005756C((_WORD *)(v9 + v11 + *(unsigned int *)(v8 + 536)), 0x40uLL, &v13);
      if ( result >= 0 && !v13 || v13 > 0x3F )
        v10 = 0;
      if ( result >= 0 )
      {
        if ( v10 )
          return SHStrDupW(v12, a3);
      }
    }
  }
  return result;
}
