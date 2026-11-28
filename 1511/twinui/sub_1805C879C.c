/*
 * XREFs of sub_1805C879C @ 0x1805C879C
 * Callers:
 *     sub_1805BF770 @ 0x1805BF770 (sub_1805BF770.c)
 *     sub_1805BFC80 @ 0x1805BFC80 (sub_1805BFC80.c)
 *     sub_1805C1250 @ 0x1805C1250 (sub_1805C1250.c)
 * Callees:
 *     sub_1805C1BA0 @ 0x1805C1BA0 (sub_1805C1BA0.c)
 */

__int64 __fastcall sub_1805C879C(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rcx
  int v4; // eax
  int v5; // ecx
  __int64 v6; // r10
  _DWORD *v7; // r11
  __int64 v8; // r9
  __int64 v9; // r10
  int v10; // r8d
  __int64 v11; // rdx
  __int64 result; // rax
  int v13; // [rsp+20h] [rbp-20h] BYREF
  int v14; // [rsp+24h] [rbp-1Ch]
  int v15; // [rsp+28h] [rbp-18h]
  int v16; // [rsp+2Ch] [rbp-14h]
  char v17; // [rsp+30h] [rbp-10h]

  v3 = *(_QWORD *)(a1 + 16);
  if ( !v3 )
    return 2147500037LL;
  v17 = 0;
  if ( a3 == 1 )
  {
    v4 = v3 - 1;
    v5 = -1;
    v14 = -1;
  }
  else
  {
    v4 = 0;
    v14 = v3;
    v5 = 1;
  }
  v13 = v4;
  v16 = v4 - v5;
  v15 = v5;
  do
  {
    if ( !sub_1805C1BA0((__int64)&v13) )
      return 2147500037LL;
  }
  while ( *v7 != **(_DWORD **)(*(_QWORD *)(v6 + 8) + 8LL * v16) );
  if ( sub_1805C1BA0((__int64)&v13) )
  {
    v10 = v16;
    if ( **(_DWORD **)(*(_QWORD *)(v9 + 8) + 8LL * v16) != *(_DWORD *)(v9 + 116) )
    {
LABEL_12:
      v11 = *(_QWORD *)(*(_QWORD *)(v9 + 8) + 8LL * v10);
      result = 0LL;
      *(_OWORD *)v8 = *(_OWORD *)v11;
      *(_OWORD *)(v8 + 16) = *(_OWORD *)(v11 + 16);
      *(_OWORD *)(v8 + 32) = *(_OWORD *)(v11 + 32);
      *(_QWORD *)(v8 + 48) = *(_QWORD *)(v11 + 48);
      return result;
    }
  }
  if ( sub_1805C1BA0((__int64)&v13) )
  {
    v10 = v16;
    goto LABEL_12;
  }
  return 1LL;
}
