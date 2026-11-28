/*
 * XREFs of sub_18054CD64 @ 0x18054CD64
 * Callers:
 *     sub_180430A60 @ 0x180430A60 (sub_180430A60.c)
 *     sub_180440AEC @ 0x180440AEC (sub_180440AEC.c)
 * Callees:
 *     sub_18011FB90 @ 0x18011FB90 (sub_18011FB90.c)
 *     memcpy @ 0x18014B924 (memcpy.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_18054CFEC @ 0x18054CFEC (sub_18054CFEC.c)
 *     sub_18054D038 @ 0x18054D038 (sub_18054D038.c)
 *     sub_18054D0F4 @ 0x18054D0F4 (sub_18054D0F4.c)
 */

__int64 __fastcall sub_18054CD64(
        __int64 a1,
        int a2,
        const void *a3,
        unsigned int a4,
        _QWORD *Src,
        unsigned int a6,
        void *a7,
        size_t Size)
{
  void *v8; // rbx
  int v10; // r14d
  size_t v12; // r15
  int v14; // esi
  __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // r8d
  int v18; // r9d
  __int64 v19; // rbp
  __int64 v20; // rbp
  _QWORD *v21; // rbx
  size_t v23; // [rsp+28h] [rbp-30h]

  v8 = a7;
  v10 = Size;
  v12 = a4;
  if ( a7 )
    memset(a7, 0, (unsigned int)Size);
  v14 = -2147467259;
  if ( *(_QWORD *)(a1 + 16) )
  {
    v15 = sub_18054D0F4(a1, a3, (unsigned int)v12, &a6, 0LL);
    v19 = v15;
    if ( v15 )
    {
      if ( !a2 )
      {
        LODWORD(v23) = v10;
        v14 = sub_18054CFEC(a1, v15, v17, v18, v8, v23);
        if ( v14 >= 0 )
        {
          if ( *(_DWORD *)(a1 + 24) == 8 )
          {
            v14 = 0;
            *(_QWORD *)(*(unsigned int *)(a1 + 28) + v19) = *Src;
          }
          else
          {
            return (unsigned int)-2147467259;
          }
        }
      }
    }
    else if ( *(_DWORD *)(a1 + 24) == 8 )
    {
      v20 = a6;
      if ( a6 < *(_DWORD *)(a1 + 12) )
      {
        v14 = sub_18011FB90(v16, 64, (unsigned int)(v12 + *(_DWORD *)(a1 + 32)), &a7);
        if ( v14 >= 0 )
        {
          v21 = a7;
          *((_DWORD *)a7 + 2) = v12;
          memcpy((char *)v21 + *(unsigned int *)(a1 + 32), a3, v12);
          memcpy((char *)v21 + *(unsigned int *)(a1 + 28), Src, *(unsigned int *)(a1 + 24));
          *v21 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * v20);
          *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * v20) = v21;
          if ( ++*(_DWORD *)(a1 + 8) > *(_DWORD *)(a1 + 12) )
            sub_18054D038(a1);
        }
      }
    }
  }
  return (unsigned int)v14;
}
