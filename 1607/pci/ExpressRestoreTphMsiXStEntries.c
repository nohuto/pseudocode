/*
 * XREFs of ExpressRestoreTphMsiXStEntries @ 0x1C0018434
 * Callers:
 *     ExpressRestoreTphRequesterCapability @ 0x1C00184C8 (ExpressRestoreTphRequesterCapability.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpressRestoreTphMsiXStEntries(__int64 a1, unsigned int a2)
{
  __int64 v4; // rcx
  __int64 v5; // r10
  __int64 v6; // r11
  _DWORD *v7; // r9
  __int64 v8; // rax
  char *v9; // rdi
  _DWORD *v10; // rsi
  __int64 i; // rcx
  char *v12; // rsi
  _DWORD *v13; // rdi
  __int64 j; // rcx
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF
  char v16; // [rsp+10h] [rbp+10h] BYREF
  __int16 v17; // [rsp+12h] [rbp+12h]

  if ( a2 > 0x800 )
    a2 = 2048;
  if ( !*(_QWORD *)(a1 + 1544) )
    return 3221225626LL;
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 856LL);
  if ( !v4 )
    return 3221225626LL;
  if ( a2 )
  {
    v5 = 0LL;
    v6 = a2;
    v7 = (_DWORD *)(v4 + 12);
    do
    {
      v8 = *(_QWORD *)(a1 + 1544);
      v9 = &v16;
      v10 = v7;
      for ( i = 1LL; i; --i )
      {
        *(_DWORD *)v9 = *v10++;
        v9 += 4;
      }
      v12 = &v16;
      v17 = *(_WORD *)(v5 + v8);
      v13 = v7;
      for ( j = 1LL; j; --j )
      {
        *v13 = *(_DWORD *)v12;
        v12 += 4;
        ++v13;
      }
      _InterlockedOr((volatile signed __int32 *)&retaddr, 0);
      v7 += 4;
      v5 += 2LL;
      --v6;
    }
    while ( v6 );
  }
  return 0LL;
}
