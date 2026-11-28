/*
 * XREFs of sub_1805C5B74 @ 0x1805C5B74
 * Callers:
 *     sub_1805B6A10 @ 0x1805B6A10 (sub_1805B6A10.c)
 * Callees:
 *     sub_1803245B4 @ 0x1803245B4 (sub_1803245B4.c)
 *     sub_1805A055C @ 0x1805A055C (sub_1805A055C.c)
 *     sub_1805A0B18 @ 0x1805A0B18 (sub_1805A0B18.c)
 *     sub_1805C5C4C @ 0x1805C5C4C (sub_1805C5C4C.c)
 */

__int64 __fastcall sub_1805C5B74(__int64 a1, int a2, unsigned int *a3)
{
  unsigned __int64 v5; // rdi
  __int64 v7; // rdx
  int v8; // ebp
  _DWORD *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v13; // [rsp+30h] [rbp-28h] BYREF
  int v14; // [rsp+38h] [rbp-20h]
  char v15; // [rsp+3Ch] [rbp-1Ch]
  __int64 v16; // [rsp+60h] [rbp+8h] BYREF
  int v17; // [rsp+68h] [rbp+10h] BYREF

  v17 = a2;
  v5 = *a3 + ((unsigned __int64)a3[1] << 32);
  v8 = sub_1805A055C(a1, (__int64)&v17, &v16);
  if ( v8 < 0 )
  {
    if ( v5 )
    {
      v13 = *(_QWORD *)a3;
      v14 = 1;
      v15 = 0;
      return (unsigned int)sub_1805C5C4C(a1, v7, &v17, &v13);
    }
  }
  else if ( v5 )
  {
    v10 = v16;
    v11 = *(_QWORD *)a3;
    ++*(_DWORD *)(v16 + 8);
    *(_QWORD *)v10 = v11;
    *(_BYTE *)(v10 + 12) = 0;
  }
  else
  {
    LODWORD(v16) = a2;
    if ( (int)sub_1803245B4(a1) >= 0 )
    {
      v9 = (_DWORD *)sub_1805A0B18(*(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 4), &v16);
      if ( *v9 == 1 )
      {
        *v9 = 2;
        ++*(_DWORD *)(a1 + 8);
        --*(_DWORD *)a1;
      }
    }
  }
  return (unsigned int)v8;
}
