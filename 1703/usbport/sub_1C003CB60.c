/*
 * XREFs of sub_1C003CB60 @ 0x1C003CB60
 * Callers:
 *     sub_1C001BEB8 @ 0x1C001BEB8 (sub_1C001BEB8.c)
 * Callees:
 *     sub_1C0006D80 @ 0x1C0006D80 (sub_1C0006D80.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 */

ULONG_PTR __fastcall sub_1C003CB60(__int64 a1, __int64 a2, unsigned __int16 a3, __int64 a4)
{
  ULONG_PTR v8; // rbx
  unsigned int v9; // r10d
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rdx

  v8 = 0LL;
  sub_1C0014520(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  v9 = *(_DWORD *)(a2 + 192);
  if ( v9 )
  {
    v10 = *(_QWORD *)(a2 + 200);
    if ( v10 != a2 + 200 )
    {
      if ( v9 <= 1 )
      {
        v8 = v10 - 16;
        sub_1C0014520(v10 - 16, *(_DWORD *)(v10 - 16), 0x54546368u);
LABEL_10:
        if ( v8 && (sub_1C0006D80(a1, v8, a4, 0x54547664u) & 0xC0000000) == 0xC0000000 )
          v8 = 0LL;
      }
      else if ( v10 )
      {
        while ( 1 )
        {
          v8 = 0LL;
          if ( v10 == a2 + 200 )
            break;
          v8 = v10 - 16;
          sub_1C0014520(v10 - 16, *(_DWORD *)(v10 - 16), 0x54546368u);
          if ( *(_WORD *)(v8 + 10) != a3 )
          {
            v10 = *(_QWORD *)(v8 + 16);
            v8 = 0LL;
            if ( v10 )
              continue;
          }
          goto LABEL_10;
        }
      }
    }
  }
  v11 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v11 + 40) )
  {
    v12 = *(_QWORD *)(v11 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
    *(_DWORD *)v12 = 1632916583;
    *(_QWORD *)(v12 + 8) = a2;
    *(_QWORD *)(v12 + 16) = a3;
    *(_QWORD *)(v12 + 24) = v8;
  }
  return v8;
}
