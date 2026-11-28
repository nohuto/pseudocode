/*
 * XREFs of sub_18030AA08 @ 0x18030AA08
 * Callers:
 *     sub_180308BFC @ 0x180308BFC (sub_180308BFC.c)
 * Callees:
 *     sub_18031FC2C @ 0x18031FC2C (sub_18031FC2C.c)
 */

__int64 __fastcall sub_18030AA08(_QWORD ***a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // rdx

  v3 = *a3;
  if ( *a3 )
  {
    LOBYTE(a3) = 1;
    sub_18031FC2C(***a1, v3, a3);
  }
  return 1LL;
}
