/*
 * XREFs of sub_1800E7420 @ 0x1800E7420
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4010 @ 0x1800E4010 (sub_1800E4010.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     memcmp @ 0x18015A7F2 (memcmp.c)
 *     sub_180550864 @ 0x180550864 (sub_180550864.c)
 */

__int64 __fastcall sub_1800E7420(__int64 a1, int a2, __int16 *a3, unsigned __int16 *a4)
{
  int v6; // eax
  int v7; // ebx
  int v9; // ecx
  unsigned __int16 v10; // ax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 < 0 )
  {
    v7 = sub_1800E4010(a1, a3, a4);
    if ( !v7 )
    {
      v9 = (unsigned __int16)*a3 - *a4;
      if ( !v9 )
        v9 = memcmp(a3, a4, (unsigned __int16)*a3);
      if ( v9 >= 0 )
        v10 = v9 > 0;
      else
        v10 = -1;
      v7 = v10;
    }
  }
  else
  {
    if ( (a2 & 0x10000000) != 0 || !(_WORD)a2 )
      v6 = sub_1800E4010(a1, a3, a4);
    else
      v6 = sub_180550864();
    v7 = v6;
  }
  if ( v7 < 0 )
    sub_180145174(retaddr, 342LL, "shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", (unsigned int)v7);
  return (unsigned int)v7;
}
