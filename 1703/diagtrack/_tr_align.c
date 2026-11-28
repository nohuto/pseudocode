/*
 * XREFs of _tr_align @ 0x180168EC8
 * Callers:
 *     deflate @ 0x180021F84 (deflate.c)
 * Callees:
 *     bi_flush @ 0x180169180 (bi_flush.c)
 */

__int64 __fastcall tr_align(__int64 a1)
{
  int v2; // ecx
  char v3; // cl
  int v4; // ecx
  __int64 v5; // r10
  unsigned __int16 v6; // r11
  int v7; // ecx
  __int64 result; // rax
  __int64 v9; // rdx
  char v10; // cl
  int v11; // ecx
  __int64 v12; // r8
  __int64 v13; // rdx
  char v14; // di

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
  *(_WORD *)(a1 + 5896) = *(_WORD *)(a1 + 5896);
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
      *(_WORD *)(v5 + 5896) |= 2 << v7;
      *(_DWORD *)(v5 + 5900) = v7 + 3;
    }
    else
    {
      v9 = *(int *)(v5 + 40);
      *(_WORD *)(v5 + 5896) |= 2 << v7;
      *(_BYTE *)(v9 + *(_QWORD *)(v5 + 16)) = *(_BYTE *)(v5 + 5896);
      *(_BYTE *)((int)++*(_DWORD *)(v5 + 40) + *(_QWORD *)(v5 + 16)) = *(_BYTE *)(v5 + 5897);
      v10 = 16 - *(_BYTE *)(v5 + 5900);
      ++*(_DWORD *)(v5 + 40);
      *(_DWORD *)(v5 + 5900) -= 13;
      *(_WORD *)(v5 + 5896) = 2u >> v10;
    }
    v11 = *(_DWORD *)(v5 + 5900);
    if ( v11 <= 9 )
    {
      *(_WORD *)(v5 + 5896) |= v6 << v11;
      *(_DWORD *)(v5 + 5900) = v11 + 7;
    }
    else
    {
      v12 = *(int *)(v5 + 40);
      v13 = *(_QWORD *)(v5 + 16);
      *(_WORD *)(v5 + 5896) |= v6 << v11;
      *(_BYTE *)(v12 + v13) = *(_BYTE *)(v5 + 5896);
      *(_BYTE *)((int)++*(_DWORD *)(v5 + 40) + *(_QWORD *)(v5 + 16)) = *(_BYTE *)(v5 + 5897);
      v14 = 16 - *(_BYTE *)(v5 + 5900);
      ++*(_DWORD *)(v5 + 40);
      *(_DWORD *)(v5 + 5900) -= 9;
      *(_WORD *)(v5 + 5896) = v6 >> v14;
    }
    result = bi_flush(v5);
  }
  *(_DWORD *)(v5 + 5892) = 7;
  return result;
}
