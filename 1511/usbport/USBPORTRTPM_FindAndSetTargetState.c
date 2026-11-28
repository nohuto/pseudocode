/*
 * XREFs of USBPORTRTPM_FindAndSetTargetState @ 0x1C0040AD4
 * Callers:
 *     USBPORTRTPM_RunStateMachine @ 0x1C0040D50 (USBPORTRTPM_RunStateMachine.c)
 * Callees:
 *     <none>
 */

char __fastcall USBPORTRTPM_FindAndSetTargetState(__int64 a1, int a2)
{
  __int64 v2; // rbx
  __int64 v4; // rsi
  unsigned int v5; // r10d
  int v6; // ebp
  char v7; // r11
  int v8; // eax
  __int64 v9; // rdi
  __int64 v10; // r8
  int i; // ecx
  __int64 v12; // rcx

  LODWORD(v2) = *(_DWORD *)(a1 + 856);
  v4 = *(_QWORD *)(a1 + 936);
  v5 = v2;
  v6 = *(_DWORD *)(a1 + 944);
  v7 = 1;
  while ( 2 )
  {
    v8 = 1002;
    v9 = 0LL;
    v10 = *(_QWORD *)(v4 + 8LL * (unsigned int)(*(_DWORD *)(a1 + 4LL * v5 + 852) - v6));
    for ( i = *(_DWORD *)(v10 + 24); i != 1000; i = *(_DWORD *)(v10 + 8 * v9 + 24) )
    {
      if ( a2 == i )
      {
        v8 = *(_DWORD *)(v10 + 8 * v9 + 28);
        if ( v8 != 1002 )
          goto LABEL_10;
        break;
      }
      v9 = (unsigned int)(v9 + 1);
    }
    if ( v5 )
    {
      --v5;
      continue;
    }
    break;
  }
LABEL_10:
  if ( v8 == 1000 || v8 == 1002 )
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
  *(_DWORD *)(a1 + 4LL * v5 + 852) = v8;
  v12 = *(unsigned __int8 *)(a1 + 832);
  *(_DWORD *)(a1 + 856) = v5;
  *(_DWORD *)(a1 + 12 * v12 + 4) = v8;
  *(_DWORD *)(a1 + 12LL * *(unsigned __int8 *)(a1 + 832) + 8) = v5;
  *(_DWORD *)(a1 + 12LL * *(unsigned __int8 *)(a1 + 832)) = a2;
  *(_BYTE *)(a1 + 832) = (*(_BYTE *)(a1 + 832) + 1) & 0x3F;
  return v7;
}
