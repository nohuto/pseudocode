/*
 * XREFs of sub_18052279C @ 0x18052279C
 * Callers:
 *     sub_18052203C @ 0x18052203C (sub_18052203C.c)
 *     sub_180522138 @ 0x180522138 (sub_180522138.c)
 *     sub_180522824 @ 0x180522824 (sub_180522824.c)
 *     sub_1805228B4 @ 0x1805228B4 (sub_1805228B4.c)
 * Callees:
 *     sub_1800C81FC @ 0x1800C81FC (sub_1800C81FC.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

LPVOID sub_18052279C()
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (dword_180762A34 & 1) == 0 )
  {
    dword_180762A34 |= 1u;
    atexit((void (*)(void))sub_1801770C0);
  }
  InitOnceBeginInitialize(&stru_180761020, 0, &fPending, &Context);
  if ( fPending )
  {
    v2 = 0;
    Context = &qword_180761028;
    v1 = &stru_180761020;
    qword_180761028 = (__int64)off_1805F17E0;
    sub_1800C81FC((__int64)&v1);
  }
  return Context;
}
