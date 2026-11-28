/*
 * XREFs of EfspValidateStreamTransitionMetadata @ 0x1C0223C4C
 * Callers:
 *     EfspLocateStreamTransitionMetadata @ 0x1C0223BC4 (EfspLocateStreamTransitionMetadata.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EfspValidateStreamTransitionMetadata(__int64 a1, _DWORD *a2, unsigned int a3)
{
  unsigned __int16 v3; // r9
  unsigned __int64 v4; // rbp
  unsigned __int16 v6; // di
  unsigned int v8; // eax
  _DWORD *v9; // rbx

  v3 = *(_WORD *)(a1 + 28);
  v4 = a3;
  v6 = 0;
  if ( v3 >= 8u )
    v6 = v3 - 8;
  if ( RtlCompareMemory((const void *)a1, "EFSSTRAN", 8uLL) == 8
    && *(_DWORD *)(a1 + 8) == 1
    && !*(_WORD *)(a1 + 30)
    && !*(_DWORD *)(a1 + 32)
    && !*(_DWORD *)(a1 + 36)
    && (v8 = *(_DWORD *)(a1 + 24), v8 >= 0x30)
    && v8 == v4 - 24
    && (unsigned __int64)v6 + 72 <= v4
    && ((*(_BYTE *)(a1 + 12) & 1) != 0 || !*(_WORD *)(a1 + 28))
    && (v9 = (_DWORD *)(v8 + a1), v9 == a2)
    && RtlCompareMemory(v9, "EFSSTRFT", 8uLL) == 8
    && v9[2] == 1
    && !v9[4]
    && !v9[5] )
  {
    return 0LL;
  }
  else
  {
    return 3221227787LL;
  }
}
