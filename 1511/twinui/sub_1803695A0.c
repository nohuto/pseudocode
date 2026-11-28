/*
 * XREFs of sub_1803695A0 @ 0x1803695A0
 * Callers:
 *     sub_180375190 @ 0x180375190 (sub_180375190.c)
 * Callees:
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 */

__int64 __fastcall sub_1803695A0(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  __int64 v5; // rdi
  int v6; // edx
  __int64 v8; // [rsp+48h] [rbp+20h] BYREF

  v8 = 0LL;
  v5 = a3;
  *a4 = 0LL;
  if ( a3 < 4 )
  {
    v6 = sub_180370058(a1 - 176, a2, &v8);
    if ( v6 >= 0 )
    {
      if ( (*(_BYTE *)(v8 + 4 * v5 + 568) & 0x10) == 0 )
        v6 = -2147467259;
      if ( v6 >= 0 )
        *a4 = *(_QWORD *)(v8 + 8 * v5 + 648);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v6;
}
