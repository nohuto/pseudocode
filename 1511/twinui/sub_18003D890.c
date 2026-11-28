/*
 * XREFs of sub_18003D890 @ 0x18003D890
 * Callers:
 *     sub_18003D8CC @ 0x18003D8CC (sub_18003D8CC.c)
 *     sub_18003D92C @ 0x18003D92C (sub_18003D92C.c)
 *     sub_1800C707C @ 0x1800C707C (sub_1800C707C.c)
 *     sub_1801E3778 @ 0x1801E3778 (sub_1801E3778.c)
 * Callees:
 *     sub_18003D9F0 @ 0x18003D9F0 (sub_18003D9F0.c)
 */

void __fastcall sub_18003D890(volatile signed __int32 **a1)
{
  volatile signed __int32 *v2; // rcx
  volatile signed __int32 *v3; // rdi

  v2 = *a1;
  if ( v2 )
  {
    if ( _InterlockedExchangeAdd(v2, 0xFFFFFFFF) == 1 )
    {
      v3 = *a1;
      if ( *a1 )
      {
        sub_18003D9F0(v3 + 2);
        operator delete((void *)v3);
      }
    }
    *a1 = 0LL;
  }
}
