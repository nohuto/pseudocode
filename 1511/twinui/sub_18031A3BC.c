/*
 * XREFs of sub_18031A3BC @ 0x18031A3BC
 * Callers:
 *     sub_18030F6D0 @ 0x18030F6D0 (sub_18030F6D0.c)
 * Callees:
 *     sub_1803163BC @ 0x1803163BC (sub_1803163BC.c)
 *     sub_180318298 @ 0x180318298 (sub_180318298.c)
 *     sub_18031D108 @ 0x18031D108 (sub_18031D108.c)
 *     sub_18031D630 @ 0x18031D630 (sub_18031D630.c)
 *     sub_18031DDB4 @ 0x18031DDB4 (sub_18031DDB4.c)
 */

__int64 __fastcall sub_18031A3BC(__int64 a1, __int64 a2)
{
  char v2; // al
  char v3; // bp
  __int64 v4; // rsi
  bool v6; // cl
  bool v7; // al
  char v8; // al
  __int64 v9; // r8
  int v10; // edi
  __int64 result; // rax
  int v12; // edi
  int v13; // edi
  char v14; // r8
  unsigned int v15; // r9d
  char v16; // r8
  unsigned int v17; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_BYTE *)(a1 + 1362);
  v3 = 0;
  v4 = a2;
  v6 = !v2 && *(_BYTE *)(a2 + 48) && *(_DWORD *)(a2 + 32) != 1;
  v7 = !v2
    && (*(_BYTE *)(a2 + 36) & 0x10) != 0
    && *(_DWORD *)(a2 + 32) != 1
    && *(_BYTE *)(*(_QWORD *)(a1 + 368) + 212LL);
  if ( (*(_DWORD *)(a1 + 208) & 0x4000) != 0 && (v6 || v7) )
  {
    v3 = 1;
    v8 = *(_BYTE *)(a2 + 36) & 0x87;
    LOBYTE(a2) = 1;
    sub_18031D108(a1, a2, 0LL, v8 == 0 ? 4 : 0);
    LOBYTE(v9) = 1;
    sub_18031DDB4(a1, *(unsigned int *)(v4 + 36), v9, 0LL);
  }
  v10 = *(_DWORD *)(v4 + 32);
  if ( (*(_BYTE *)(v4 + 36) & 0x20) != 0 && !*(_BYTE *)(a1 + 1362) )
  {
    if ( v10 )
      goto LABEL_21;
    v10 = 3;
  }
  if ( v10 )
  {
LABEL_21:
    if ( v10 != 3 )
      goto LABEL_24;
  }
  if ( *(_BYTE *)(a1 + 1371) )
    sub_18031D630(a1, 0LL);
LABEL_24:
  result = sub_180318298(a1, *(_QWORD *)v4, (__int64)&v17);
  if ( !v10 )
  {
    v16 = 0;
    if ( *(_DWORD *)(a1 + 388) == 1 )
      v16 = 4;
    v14 = v16 | 1;
    goto LABEL_37;
  }
  v12 = v10 - 1;
  if ( v12 )
  {
    v13 = v12 - 1;
    if ( v13 )
    {
      if ( v13 == 1 )
      {
        v14 = 5;
LABEL_37:
        v15 = *(_DWORD *)(v4 + 36);
LABEL_38:
        result = sub_1803163BC(a1, v17, v14, v15);
        if ( (int)result < 0 )
          return result;
      }
    }
    else
    {
      v15 = *(_DWORD *)(v4 + 36);
      if ( ((v15 & 0x60) == 0 || *(_BYTE *)(a1 + 1362)) && !v3 )
      {
        v14 = 2;
        goto LABEL_38;
      }
    }
  }
  else
  {
    result = *(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL));
    *(_QWORD *)(v4 + 40) = result;
  }
  *(_BYTE *)(v4 + 16) = 1;
  return result;
}
