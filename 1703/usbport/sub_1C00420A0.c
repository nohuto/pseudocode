/*
 * XREFs of sub_1C00420A0 @ 0x1C00420A0
 * Callers:
 *     sub_1C0042328 @ 0x1C0042328 (sub_1C0042328.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1C00420A0(__int64 a1, int a2)
{
  __int64 v2; // rdi
  __int64 v4; // rsi
  unsigned int v5; // r11d
  int v6; // ebp
  char v7; // bl
  __int64 v8; // r8
  int v9; // eax
  __int64 v10; // r9
  int v11; // ecx
  __int64 v12; // rcx

  LODWORD(v2) = *(_DWORD *)(a1 + 856);
  v4 = *(_QWORD *)(a1 + 936);
  v5 = v2;
  v6 = *(_DWORD *)(a1 + 944);
  v7 = 1;
  while ( 1 )
  {
    v8 = 0LL;
    v9 = 1002;
    v10 = *(_QWORD *)(v4 + 8LL * (unsigned int)(*(_DWORD *)(a1 + 4LL * v5 + 852) - v6));
    if ( *(_DWORD *)(v10 + 24) != 1000 )
    {
      v11 = *(_DWORD *)(v10 + 24);
      while ( a2 != v11 )
      {
        v8 = (unsigned int)(v8 + 1);
        v11 = *(_DWORD *)(v10 + 8 * v8 + 24);
        if ( v11 == 1000 )
          goto LABEL_8;
      }
      v9 = *(_DWORD *)(v10 + 8 * v8 + 28);
      if ( v9 != 1002 )
        break;
    }
LABEL_8:
    if ( !v5 )
      break;
    --v5;
  }
  if ( v9 == 1000 || v9 == 1002 )
    return 0;
  if ( v5 != (_DWORD)v2 )
  {
    while ( (unsigned int)v2 > v5 )
    {
      v2 = (unsigned int)(v2 - 1);
      *(_DWORD *)(a1 + 12LL * *(unsigned __int8 *)(a1 + 832) + 4) = *(_DWORD *)(a1 + 4 * v2 + 852);
      *(_DWORD *)(a1 + 12LL * *(unsigned __int8 *)(a1 + 832) + 8) = v2;
      *(_DWORD *)(a1 + 12LL * *(unsigned __int8 *)(a1 + 832)) = 1000;
      *(_BYTE *)(a1 + 832) = (*(_BYTE *)(a1 + 832) + 1) & 0x3F;
    }
  }
  *(_DWORD *)(a1 + 4LL * v5 + 852) = v9;
  v12 = *(unsigned __int8 *)(a1 + 832);
  *(_DWORD *)(a1 + 856) = v5;
  *(_DWORD *)(a1 + 12 * v12 + 4) = v9;
  *(_DWORD *)(a1 + 12LL * *(unsigned __int8 *)(a1 + 832) + 8) = v5;
  *(_DWORD *)(a1 + 12LL * *(unsigned __int8 *)(a1 + 832)) = a2;
  *(_BYTE *)(a1 + 832) = (*(_BYTE *)(a1 + 832) + 1) & 0x3F;
  return v7;
}
