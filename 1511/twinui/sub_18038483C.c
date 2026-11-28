/*
 * XREFs of sub_18038483C @ 0x18038483C
 * Callers:
 *     sub_1803856E0 @ 0x1803856E0 (sub_1803856E0.c)
 *     sub_18038662C @ 0x18038662C (sub_18038662C.c)
 *     sub_180386CF8 @ 0x180386CF8 (sub_180386CF8.c)
 *     sub_1803871A8 @ 0x1803871A8 (sub_1803871A8.c)
 *     sub_180387578 @ 0x180387578 (sub_180387578.c)
 * Callees:
 *     sub_18004DB8C @ 0x18004DB8C (sub_18004DB8C.c)
 */

HRESULT __fastcall sub_18038483C(__int64 *a1, __int64 a2, __int64 a3, LPWSTR *a4)
{
  __int128 v4; // xmm0
  HRESULT result; // eax
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+30h] [rbp-18h]

  v4 = *(_OWORD *)a2;
  v8 = *(_DWORD *)(a2 + 16);
  v7 = v4;
  result = sub_18004DB8C(a1, &v7, a4);
  if ( result == -2147023728 )
    return SHStrDupW(&pszDefault, a4);
  return result;
}
