/*
 * XREFs of sub_18012B69C @ 0x18012B69C
 * Callers:
 *     sub_1800B3E7C @ 0x1800B3E7C (sub_1800B3E7C.c)
 * Callees:
 *     memcpy @ 0x18014B924 (memcpy.c)
 */

__int64 __fastcall sub_18012B69C(__int64 a1, unsigned int a2, _DWORD *a3, char *a4)
{
  unsigned __int16 *v4; // rdi
  __int64 v9; // rax
  int v10; // ebp
  int v11; // ebx
  wchar_t *v12; // rax
  _BYTE *v13; // r12
  __int64 v14; // rax
  int v15; // edi
  size_t v17; // rbx
  __int64 v18; // rdi
  char *v19; // r14
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rbx
  _WORD *v23; // rbx
  __int64 v24; // [rsp+20h] [rbp-38h]
  int v25; // [rsp+60h] [rbp+8h]

  v4 = *(unsigned __int16 **)(a1 + 32);
  v9 = v4[8] >> 1;
  v10 = v9 + 1;
  if ( (_DWORD)v9 == -1 )
  {
    v23 = (_WORD *)(2 * v9);
    memcpy(0LL, *((const void **)v4 + 3), 2 * v9);
    *v23 = 0;
  }
  else
  {
    v11 = *v4 >> 1;
    v12 = wcschr(*((const wchar_t **)v4 + 1), 0x5Fu);
    v13 = (_BYTE *)*((_QWORD *)v4 + 1);
    v24 = (unsigned int)(v11 - 13);
    v14 = ((char *)(v12 + 1) - v13) >> 1;
    v15 = v14 + 14;
    v25 = v14 + 13;
    if ( a2 < (int)v14 + 14
      || (v17 = 2LL * (unsigned int)v14,
          memcpy(a4, v13, v17),
          *(_OWORD *)&a4[v17] = *(_OWORD *)&v13[2 * v24],
          *(_QWORD *)&a4[v17 + 16] = *(_QWORD *)&v13[2 * v24 + 16],
          *(_WORD *)&a4[v17 + 24] = *(_WORD *)&v13[2 * v24 + 24],
          *(_WORD *)&a4[2 * v25] = 0,
          a2 < v15 + v10) )
    {
      *a3 = v15 + v10;
      return 122LL;
    }
    v18 = (unsigned int)(v15 - 1);
    v19 = &a4[2 * v18];
    *(_WORD *)v19 = 33;
    v20 = *(_QWORD *)(a1 + 32);
    v21 = *(unsigned __int16 *)(v20 + 16) >> 1;
    if ( a2 - (unsigned int)v18 - 1 >= (int)v21 + 1 )
    {
      v22 = 2 * v21;
      memcpy(v19 + 2, *(const void **)(v20 + 24), 2 * v21);
      *(_WORD *)&v19[v22 + 2] = 0;
    }
    *a3 = v18 + v10 + 1;
  }
  return 0LL;
}
