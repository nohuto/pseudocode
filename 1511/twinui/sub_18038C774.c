/*
 * XREFs of sub_18038C774 @ 0x18038C774
 * Callers:
 *     sub_18038C98C @ 0x18038C98C (sub_18038C98C.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_18038C774(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, int a5)
{
  __int64 v5; // rsi
  WCHAR *v8; // rax
  __int64 v9; // rbp
  HRESULT i; // esi
  const WCHAR *v11; // rcx
  __int64 v12; // rdx
  LPWSTR *v13; // rdx
  LPWSTR ppwsz; // [rsp+40h] [rbp+8h] BYREF

  v5 = a3;
  sub_1800B7950((__int64 *)(a1 + 40), (__int64)dword_180621DA8, a2, 1);
  *(_DWORD *)(a1 + 92) = a5;
  *(_DWORD *)(a1 + 48) = v5;
  if ( *(_QWORD *)(a1 + 96) )
  {
    ppwsz = 0LL;
    sub_180007414(&ppwsz);
    v8 = *(WCHAR **)(a1 + 96);
    *(_QWORD *)(a1 + 96) = 0LL;
    ppwsz = v8;
    sub_180008184((__int64 *)&ppwsz);
  }
  v9 = 0LL;
  for ( i = sub_18051ECDC(a1 + 56, v5); (unsigned int)v9 < *(_DWORD *)(a1 + 48); v9 = (unsigned int)(v9 + 1) )
  {
    if ( i < 0 )
      break;
    v11 = *(const WCHAR **)(a4 + 8 * v9);
    ppwsz = 0LL;
    i = SHStrDupW(v11, &ppwsz);
    if ( i >= 0 )
    {
      v12 = *(_QWORD *)(a1 + 64);
      if ( v12 != *(_QWORD *)(a1 + 80) || (int)sub_18051ECDC(a1 + 56, v12 + 1) >= 0 )
      {
        v13 = (LPWSTR *)(*(_QWORD *)(a1 + 56) + 8 * (*(_QWORD *)(a1 + 64))++);
        if ( v13 )
          *v13 = ppwsz;
      }
    }
  }
  return (unsigned int)i;
}
