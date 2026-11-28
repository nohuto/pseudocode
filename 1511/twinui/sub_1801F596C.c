/*
 * XREFs of sub_1801F596C @ 0x1801F596C
 * Callers:
 *     sub_1801F551C @ 0x1801F551C (sub_1801F551C.c)
 *     sub_1801F5574 @ 0x1801F5574 (sub_1801F5574.c)
 *     sub_1801F55CC @ 0x1801F55CC (sub_1801F55CC.c)
 *     sub_1801F5624 @ 0x1801F5624 (sub_1801F5624.c)
 *     sub_1801F567C @ 0x1801F567C (sub_1801F567C.c)
 *     sub_1801F5710 @ 0x1801F5710 (sub_1801F5710.c)
 *     sub_1801F57A4 @ 0x1801F57A4 (sub_1801F57A4.c)
 *     sub_1801F5838 @ 0x1801F5838 (sub_1801F5838.c)
 *     sub_1801F59A0 @ 0x1801F59A0 (sub_1801F59A0.c)
 * Callees:
 *     sub_1801EFD60 @ 0x1801EFD60 (sub_1801EFD60.c)
 */

__int64 __fastcall sub_1801F596C(__int64 *a1)
{
  volatile signed __int32 *v2; // rcx

  v2 = (volatile signed __int32 *)a1[1];
  if ( v2 )
  {
    a1[1] = 0LL;
    sub_1801EFD60(v2);
  }
  return sub_18005A290(a1);
}
