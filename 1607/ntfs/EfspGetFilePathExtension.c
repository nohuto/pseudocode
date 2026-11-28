/*
 * XREFs of EfspGetFilePathExtension @ 0x1C02081C4
 * Callers:
 *     EfspFileRequiresEncryption @ 0x1C00DB0A4 (EfspFileRequiresEncryption.c)
 * Callees:
 *     memmove @ 0x1C0027740 (memmove.c)
 */

__int64 __fastcall EfspGetFilePathExtension(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // ebx
  unsigned __int16 v5; // r9
  unsigned __int16 v6; // di
  unsigned __int16 v7; // r8
  __int64 v8; // rdx
  __int16 v9; // cx
  unsigned __int64 v10; // rsi
  unsigned int v11; // eax
  __int64 v12; // r15
  char *PoolWithTag; // rbp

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
  if ( v10 > 0xFFFFFFFF )
    return (unsigned int)-1073741675;
  v11 = v10 + 2;
  if ( (int)v10 + 2 < (unsigned int)v10 )
  {
    return (unsigned int)-1073741675;
  }
  else
  {
    v12 = v11;
    PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, v11, 0x54736645u);
    if ( PoolWithTag )
    {
      memmove(PoolWithTag, (const void *)(*(_QWORD *)(a1 + 8) + 2LL * v6), v12 - 2);
      *(_WORD *)&PoolWithTag[v10] = 0;
      *a2 = PoolWithTag;
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return v4;
}
