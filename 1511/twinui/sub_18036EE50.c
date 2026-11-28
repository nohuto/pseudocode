/*
 * XREFs of sub_18036EE50 @ 0x18036EE50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18036EEDC @ 0x18036EEDC (sub_18036EEDC.c)
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 *     sub_180370AAC @ 0x180370AAC (sub_180370AAC.c)
 */

__int64 __fastcall sub_18036EE50(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v4; // ebx
  unsigned int v5; // r15d
  int v7; // edi
  __int64 v8; // rbp
  int v9; // eax
  __int64 v11; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  *a3 = 0LL;
  v5 = a2;
  v7 = sub_180370058(a1, a2, &v11);
  if ( v7 >= 0 )
  {
    v8 = v11;
    do
    {
      v9 = sub_180370AAC(a1, v5, v4);
      sub_18036EEDC(a1, *(unsigned int *)(v8 + 544), (unsigned int)(*(_DWORD *)(v8 + 536) + v9), a3);
      ++v4;
    }
    while ( v4 < 4 );
  }
  return (unsigned int)v7;
}
