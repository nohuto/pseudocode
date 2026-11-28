/*
 * XREFs of EfspGetFilePathExtension @ 0x1C0213A74
 * Callers:
 *     EfspFileRequiresEncryption @ 0x1C0210394 (EfspFileRequiresEncryption.c)
 * Callees:
 *     memmove @ 0x1C002A300 (memmove.c)
 */

__int64 __fastcall EfspGetFilePathExtension(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // ebx
  unsigned __int16 v5; // r9
  unsigned __int16 v6; // di
  unsigned __int16 v7; // r8
  __int64 v8; // rdx
  __int16 v9; // cx
  unsigned __int64 v10; // r14
  unsigned int v11; // ecx
  unsigned int v12; // edx
  unsigned int v13; // eax
  __int64 v14; // rbp
  char *PoolWithTag; // rax
  char *v16; // rsi

  *a2 = 0LL;
  v4 = 0;
  v5 = *(_WORD *)a1 >> 1;
  v6 = 0;
  v7 = v5;
  if ( v5 )
  {
    v8 = *(_QWORD *)(a1 + 8);
    while ( 1 )
    {
      v9 = *(_WORD *)(v8 + 2LL * (v7 - 1));
      if ( v9 == 46 )
        break;
      if ( v9 == 92 )
        return v4;
      if ( !--v7 )
        goto LABEL_8;
    }
    v6 = v7 - 1;
  }
LABEL_8:
  v10 = 2LL * (v5 - (unsigned int)v6);
  v11 = -1;
  if ( v10 > 0xFFFFFFFF )
  {
    v12 = -1;
    v4 = -1073741675;
  }
  else
  {
    v12 = 2 * (v5 - v6);
  }
  if ( (v4 & 0x80000000) == 0 )
  {
    v13 = v12 + 2;
    if ( v12 + 2 >= v12 )
      v11 = v12 + 2;
    v4 = v13 < v12 ? 0xC0000095 : 0;
    if ( v13 >= v12 )
    {
      v14 = v11;
      PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, v11, 0x54736645u);
      v16 = PoolWithTag;
      if ( PoolWithTag )
      {
        memmove(PoolWithTag, (const void *)(*(_QWORD *)(a1 + 8) + 2LL * v6), v14 - 2);
        *(_WORD *)&v16[v10] = 0;
        *a2 = v16;
      }
      else
      {
        return (unsigned int)-1073741801;
      }
    }
  }
  return v4;
}
