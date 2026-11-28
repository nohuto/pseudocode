/*
 * XREFs of sub_180353F60 @ 0x180353F60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005810C @ 0x18005810C (sub_18005810C.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1802CA1DC @ 0x1802CA1DC (sub_1802CA1DC.c)
 *     sub_180353C2C @ 0x180353C2C (sub_180353C2C.c)
 */

__int64 __fastcall sub_180353F60(__int64 a1, char a2)
{
  sub_1802CA1DC((void **)(a1 + 384));
  sub_180008184((__int64 *)(a1 + 376));
  sub_1800C57DC(a1 + 352);
  sub_1800C57DC(a1 + 328);
  sub_1800C57DC(a1 + 304);
  sub_180008184((__int64 *)(a1 + 248));
  sub_1800CA7D0((__int64 *)(a1 + 240));
  if ( *(int *)(a1 + 224) >= 0 )
  {
    sub_18005810C(&stru_18075D6D0);
    *(_DWORD *)(a1 + 224) = -2147024875;
  }
  sub_180353C2C((__int64 *)a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
