/*
 * XREFs of sub_180025128 @ 0x180025128
 * Callers:
 *     sub_180024660 @ 0x180024660 (sub_180024660.c)
 *     sub_180024D10 @ 0x180024D10 (sub_180024D10.c)
 *     sub_1800F2F30 @ 0x1800F2F30 (sub_1800F2F30.c)
 *     sub_1801E09EC @ 0x1801E09EC (sub_1801E09EC.c)
 *     sub_18027DEAC @ 0x18027DEAC (sub_18027DEAC.c)
 *     sub_18027E528 @ 0x18027E528 (sub_18027E528.c)
 *     sub_18027E598 @ 0x18027E598 (sub_18027E598.c)
 *     sub_18027F48C @ 0x18027F48C (sub_18027F48C.c)
 *     sub_180281BE4 @ 0x180281BE4 (sub_180281BE4.c)
 *     sub_180282030 @ 0x180282030 (sub_180282030.c)
 * Callees:
 *     sub_1800C81FC @ 0x1800C81FC (sub_1800C81FC.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

LPVOID sub_180025128()
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (dword_18075F240 & 1) == 0 )
  {
    dword_18075F240 |= 1u;
    atexit(sub_180176CD0);
  }
  InitOnceBeginInitialize(&stru_18075F220, 0, &fPending, &Context);
  if ( fPending )
  {
    v2 = 0;
    Context = &qword_18075F228;
    v1 = &stru_18075F220;
    qword_18075F228 = (__int64)off_1805F17E0;
    sub_1800C81FC(&v1);
  }
  return Context;
}
