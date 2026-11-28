/*
 * XREFs of sub_1803126D0 @ 0x1803126D0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_18030ED4C @ 0x18030ED4C (sub_18030ED4C.c)
 */

void __fastcall sub_1803126D0(__int64 a1)
{
  __int64 Action; // rax
  _QWORD v3[7]; // [rsp+20h] [rbp-38h] BYREF

  if ( !*(_BYTE *)(a1 + 1350) )
  {
    *(_BYTE *)(a1 + 1350) = 1;
    memset(v3, 0, 0x28uLL);
    v3[0] = 0x3F80000000000028LL;
    v3[3] = sub_180320860;
    v3[4] = a1 - 8;
    Action = CreateAction(v3);
    *(_QWORD *)(a1 + 848) = Action;
    if ( !Action )
      sub_18030ED4C(a1 - 8);
  }
}
