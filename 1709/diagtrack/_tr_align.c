/*
 * XREFs of _tr_align @ 0x18014D808
 * Callers:
 *     deflate @ 0x18014BD60 (deflate.c)
 * Callees:
 *     bi_flush @ 0x18014DD14 (bi_flush.c)
 */

__int64 __fastcall tr_align(__int64 a1)
{
  int v2; // ecx
  char v3; // cl
  int v4; // eax
  __int64 v5; // r10
  unsigned __int16 v6; // r11
  int v7; // ecx
  __int64 result; // rax
  __int64 v9; // r8
  __int64 v10; // rdx
  char v11; // bl
  int v12; // eax

  v2 = *(_DWORD *)(a1 + 5900);
  *(_WORD *)(a1 + 5896) |= 2 << v2;
  if ( v2 <= 13 )
  {
    *(_DWORD *)(a1 + 5900) = v2 + 3;
  }
  else
  {
    *(_BYTE *)((int)(*(_DWORD *)(a1 + 40))++ + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
    *(_BYTE *)(*(int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
    v3 = 16 - *(_BYTE *)(a1 + 5900);
    ++*(_DWORD *)(a1 + 40);
    *(_DWORD *)(a1 + 5900) -= 13;
    *(_WORD *)(a1 + 5896) = 2u >> v3;
  }
  v4 = *(_DWORD *)(a1 + 5900);
  if ( v4 <= 9 )
  {
    *(_DWORD *)(a1 + 5900) = v4 + 7;
  }
  else
  {
    *(_BYTE *)((int)(*(_DWORD *)(a1 + 40))++ + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
    *(_BYTE *)((int)(*(_DWORD *)(a1 + 40))++ + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
    *(_DWORD *)(a1 + 5900) -= 9;
    *(_WORD *)(a1 + 5896) = 0;
  }
  bi_flush(a1);
  v7 = *(_DWORD *)(v5 + 5900);
  result = (unsigned int)(*(_DWORD *)(v5 + 5892) - v7 + 11);
  if ( (int)result < 9 )
  {
    if ( v7 <= 13 )
    {
      *(_WORD *)(v5 + 5896) |= v6 << v7;
      *(_DWORD *)(v5 + 5900) = v7 + 3;
    }
    else
    {
      v9 = *(int *)(v5 + 40);
      v10 = *(_QWORD *)(v5 + 16);
      *(_WORD *)(v5 + 5896) |= v6 << v7;
      *(_BYTE *)(v9 + v10) = *(_BYTE *)(v5 + 5896);
      *(_BYTE *)((int)++*(_DWORD *)(v5 + 40) + *(_QWORD *)(v5 + 16)) = *(_BYTE *)(v5 + 5897);
      v11 = 16 - *(_BYTE *)(v5 + 5900);
      ++*(_DWORD *)(v5 + 40);
      *(_DWORD *)(v5 + 5900) -= 13;
      *(_WORD *)(v5 + 5896) = v6 >> v11;
    }
    v12 = *(_DWORD *)(v5 + 5900);
    if ( v12 <= 9 )
    {
      *(_DWORD *)(v5 + 5900) = v12 + 7;
    }
    else
    {
      *(_BYTE *)((int)(*(_DWORD *)(v5 + 40))++ + *(_QWORD *)(v5 + 16)) = *(_BYTE *)(v5 + 5896);
      *(_BYTE *)((int)(*(_DWORD *)(v5 + 40))++ + *(_QWORD *)(v5 + 16)) = *(_BYTE *)(v5 + 5897);
      *(_DWORD *)(v5 + 5900) -= 9;
      *(_WORD *)(v5 + 5896) = 0;
    }
    result = bi_flush(v5);
  }
  *(_DWORD *)(v5 + 5892) = 7;
  return result;
}
