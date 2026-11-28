/*
 * XREFs of sub_18038CE64 @ 0x18038CE64
 * Callers:
 *     sub_18038CF7C @ 0x18038CF7C (sub_18038CF7C.c)
 * Callees:
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 *     sub_1803FF020 @ 0x1803FF020 (sub_1803FF020.c)
 */

__int64 __fastcall sub_18038CE64(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned int v9; // esi
  HRESULT i; // ebp
  __int64 v11; // rbx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  _OWORD *v15; // rdx
  LPWSTR ppwsz[2]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v18; // [rsp+30h] [rbp-28h]

  sub_1800B7950((__int64 *)(a1 + 40), (__int64)dword_180621DA8, a2, 1);
  *(_DWORD *)(a1 + 48) = a3;
  v9 = 0;
  for ( i = sub_1803FF020(a1 + 56, a3, v7, v8); v9 < *(_DWORD *)(a1 + 48); ++v9 )
  {
    if ( i < 0 )
      break;
    ppwsz[0] = 0LL;
    v11 = 32LL * v9;
    ppwsz[1] = 0LL;
    v18 = 0uLL;
    i = SHStrDupW(*(LPCWSTR *)(v11 + a4), ppwsz);
    if ( i >= 0 )
    {
      v14 = *(_QWORD *)(a1 + 64);
      v18 = *(_OWORD *)(v11 + a4 + 16);
      if ( v14 != *(_QWORD *)(a1 + 80) || (int)sub_1803FF020(a1 + 56, v14 + 1, v12, v13) >= 0 )
      {
        ++*(_QWORD *)(a1 + 64);
        v15 = (_OWORD *)(32LL * *(_QWORD *)(a1 + 64) + *(_QWORD *)(a1 + 56) - 32LL);
        if ( v15 )
        {
          *v15 = *(_OWORD *)ppwsz;
          v15[1] = v18;
        }
      }
    }
  }
  return (unsigned int)i;
}
