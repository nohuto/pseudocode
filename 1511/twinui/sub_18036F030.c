/*
 * XREFs of sub_18036F030 @ 0x18036F030
 * Callers:
 *     <none>
 * Callees:
 *     memcpy @ 0x18014B924 (memcpy.c)
 *     sub_18036EB40 @ 0x18036EB40 (sub_18036EB40.c)
 *     sub_180370680 @ 0x180370680 (sub_180370680.c)
 */

unsigned __int64 __fastcall sub_18036F030(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  int i; // ebp
  unsigned int v10; // edi
  unsigned int v11; // ebx
  unsigned int v12; // eax
  unsigned __int64 result; // rax

  for ( i = 64; i < 0x40000; i *= 2 )
  {
    if ( (i & a3) != 0 && (i & a5) != 0 )
    {
      v10 = sub_180370680(a1, (unsigned int)i, a3);
      v11 = sub_180370680(a1, (unsigned int)i, a5);
      v12 = sub_18036EB40(a1, i);
      result = (unsigned __int64)memcpy(
                                   (void *)(*(_QWORD *)(a1 + 112) + v11 + a6),
                                   (const void *)(*(_QWORD *)(a1 + 112) + v10 + a4),
                                   v12);
    }
    else
    {
      result = (unsigned int)~i;
      *(_DWORD *)(a2 + 556) &= result;
    }
  }
  return result;
}
