/*
 * XREFs of ExpressRestoreTphMsiXStEntries @ 0x1C0019ACC
 * Callers:
 *     ExpressRestoreTphRequesterCapability @ 0x1C0019B68 (ExpressRestoreTphRequesterCapability.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpressRestoreTphMsiXStEntries(__int64 a1, unsigned int a2)
{
  unsigned int v2; // edi
  __int64 v5; // rcx
  __int64 v6; // r9
  __int64 v7; // r10
  _DWORD *v8; // rdx
  __int64 v9; // rax
  char *v10; // rdi
  _DWORD *v11; // rsi
  __int64 i; // rcx
  char *v13; // rsi
  _DWORD *v14; // rdi
  __int64 j; // rcx
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF
  char v17; // [rsp+10h] [rbp+10h] BYREF
  __int16 v18; // [rsp+12h] [rbp+12h]

  v2 = 2048;
  if ( a2 <= 0x800 )
    v2 = a2;
  if ( !*(_QWORD *)(a1 + 1544) )
    return 3221225626LL;
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 856LL);
  if ( !v5 )
    return 3221225626LL;
  if ( v2 )
  {
    v6 = 0LL;
    v7 = v2;
    v8 = (_DWORD *)(v5 + 12);
    do
    {
      v9 = *(_QWORD *)(a1 + 1544);
      v10 = &v17;
      v11 = v8;
      for ( i = 1LL; i; --i )
      {
        *(_DWORD *)v10 = *v11++;
        v10 += 4;
      }
      v13 = &v17;
      v18 = *(_WORD *)(v6 + v9);
      v14 = v8;
      for ( j = 1LL; j; --j )
      {
        *v14 = *(_DWORD *)v13;
        v13 += 4;
        ++v14;
      }
      _InterlockedOr((volatile signed __int32 *)&retaddr, 0);
      v8 += 4;
      v6 += 2LL;
      --v7;
    }
    while ( v7 );
  }
  return 0LL;
}
