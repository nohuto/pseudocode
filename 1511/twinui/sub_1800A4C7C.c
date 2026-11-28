/*
 * XREFs of sub_1800A4C7C @ 0x1800A4C7C
 * Callers:
 *     sub_18000BB04 @ 0x18000BB04 (sub_18000BB04.c)
 *     sub_180019F48 @ 0x180019F48 (sub_180019F48.c)
 *     sub_18004F35C @ 0x18004F35C (sub_18004F35C.c)
 *     sub_18009F960 @ 0x18009F960 (sub_18009F960.c)
 *     sub_18009FEE4 @ 0x18009FEE4 (sub_18009FEE4.c)
 *     sub_1800A1300 @ 0x1800A1300 (sub_1800A1300.c)
 *     sub_1800A2394 @ 0x1800A2394 (sub_1800A2394.c)
 *     sub_1800A4D38 @ 0x1800A4D38 (sub_1800A4D38.c)
 *     sub_1800A7B90 @ 0x1800A7B90 (sub_1800A7B90.c)
 *     sub_1800ABDC8 @ 0x1800ABDC8 (sub_1800ABDC8.c)
 *     sub_18010DFA0 @ 0x18010DFA0 (sub_18010DFA0.c)
 *     sub_180119DF0 @ 0x180119DF0 (sub_180119DF0.c)
 *     sub_18011A43C @ 0x18011A43C (sub_18011A43C.c)
 *     sub_18011A6D0 @ 0x18011A6D0 (sub_18011A6D0.c)
 *     sub_18011A848 @ 0x18011A848 (sub_18011A848.c)
 * Callees:
 *     sub_1800A3DF8 @ 0x1800A3DF8 (sub_1800A3DF8.c)
 *     free @ 0x18014AB54 (free.c)
 *     sub_1801E5830 @ 0x1801E5830 (sub_1801E5830.c)
 */

void __fastcall sub_1800A4C7C(volatile signed __int32 **a1)
{
  volatile signed __int32 *v2; // rcx
  volatile signed __int32 *v3; // rbx
  __int64 v4; // rcx

  v2 = *a1;
  if ( v2 )
  {
    if ( _InterlockedExchangeAdd(v2, 0xFFFFFFFF) == 1 )
    {
      v3 = *a1;
      if ( *a1 )
      {
        sub_1800A3DF8((__int64)(v3 + 24));
        if ( *((_BYTE *)v3 + 80) )
        {
          free(*((void **)v3 + 9));
          *((_BYTE *)v3 + 80) = 0;
        }
        *((_QWORD *)v3 + 9) = 0LL;
        if ( *((_DWORD *)v3 + 2) == 1 )
        {
          v4 = *((_QWORD *)v3 + 6);
          *((_DWORD *)v3 + 2) = 2;
          sub_1801E5830(v4, v3 + 4);
        }
        *((_DWORD *)v3 + 2) = 3;
        operator delete((void *)v3);
      }
    }
    *a1 = 0LL;
  }
}
