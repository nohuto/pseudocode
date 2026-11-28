/*
 * XREFs of ?SortEASLockoutData@@YAXPEAU_USER_COUNT_ENTRY@@K@Z @ 0x14006A1E8
 * Callers:
 *     ?Initialize@CFveAutoPtr@@QEAAKHPEAH@Z @ 0x1400697F4 (-Initialize@CFveAutoPtr@@QEAAKHPEAH@Z.c)
 * Callees:
 *     ?CompareSIDs@@YAHPEAX0@Z @ 0x140068F88 (-CompareSIDs@@YAHPEAX0@Z.c)
 */

void __fastcall SortEASLockoutData(struct _USER_COUNT_ENTRY *a1, int a2)
{
  void **v2; // rdi
  __int64 v4; // r15
  __int64 v5; // rsi
  __int64 v6; // rbp
  __int128 v7; // xmm6
  void **v8; // rbx
  void *Buf2[2]; // [rsp+20h] [rbp-38h]

  if ( a2 > 1 )
  {
    v2 = (void **)((char *)a1 + 16);
    v4 = (unsigned int)(a2 - 1);
    v5 = 0LL;
    do
    {
      v6 = v5;
      v7 = *(_OWORD *)v2;
      *(_OWORD *)Buf2 = *(_OWORD *)v2;
      if ( v5 >= 0 )
      {
        v8 = v2;
        do
        {
          if ( CompareSIDs(*(v8 - 1), Buf2[1]) <= 0 )
            break;
          *(_OWORD *)v8 = *((_OWORD *)v8 - 1);
          v8 -= 2;
          --v6;
        }
        while ( v6 >= 0 );
      }
      v2 += 2;
      ++v5;
      *((_OWORD *)a1 + v6 + 1) = v7;
      --v4;
    }
    while ( v4 );
  }
}
