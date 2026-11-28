/*
 * XREFs of sub_180134AB0 @ 0x180134AB0
 * Callers:
 *     sub_18010C214 @ 0x18010C214 (sub_18010C214.c)
 *     sub_180134704 @ 0x180134704 (sub_180134704.c)
 *     sub_1802A14D8 @ 0x1802A14D8 (sub_1802A14D8.c)
 *     sub_1802A151C @ 0x1802A151C (sub_1802A151C.c)
 *     sub_1802A156C @ 0x1802A156C (sub_1802A156C.c)
 *     sub_1804E9CB0 @ 0x1804E9CB0 (sub_1804E9CB0.c)
 *     sub_1804EB394 @ 0x1804EB394 (sub_1804EB394.c)
 *     sub_1804EB650 @ 0x1804EB650 (sub_1804EB650.c)
 *     sub_1804EB9C0 @ 0x1804EB9C0 (sub_1804EB9C0.c)
 *     sub_1804F2020 @ 0x1804F2020 (sub_1804F2020.c)
 *     sub_1804F3568 @ 0x1804F3568 (sub_1804F3568.c)
 *     sub_1804F3818 @ 0x1804F3818 (sub_1804F3818.c)
 *     sub_1804F42F8 @ 0x1804F42F8 (sub_1804F42F8.c)
 *     sub_1804F7958 @ 0x1804F7958 (sub_1804F7958.c)
 *     sub_1804F7AAC @ 0x1804F7AAC (sub_1804F7AAC.c)
 *     sub_1804F8904 @ 0x1804F8904 (sub_1804F8904.c)
 *     sub_1804F8C78 @ 0x1804F8C78 (sub_1804F8C78.c)
 *     sub_1804F97BC @ 0x1804F97BC (sub_1804F97BC.c)
 *     sub_1804F9864 @ 0x1804F9864 (sub_1804F9864.c)
 *     sub_1804F9A80 @ 0x1804F9A80 (sub_1804F9A80.c)
 *     sub_1804FA18C @ 0x1804FA18C (sub_1804FA18C.c)
 *     sub_1804FA1FC @ 0x1804FA1FC (sub_1804FA1FC.c)
 *     sub_1804FA26C @ 0x1804FA26C (sub_1804FA26C.c)
 *     sub_1804FAC58 @ 0x1804FAC58 (sub_1804FAC58.c)
 *     sub_1804FACC8 @ 0x1804FACC8 (sub_1804FACC8.c)
 *     sub_1804FAD38 @ 0x1804FAD38 (sub_1804FAD38.c)
 *     sub_1804FADB0 @ 0x1804FADB0 (sub_1804FADB0.c)
 * Callees:
 *     sub_180134B38 @ 0x180134B38 (sub_180134B38.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 */

LPVOID sub_180134AB0()
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (dword_180760088 & 1) == 0 )
  {
    dword_180760088 |= 1u;
    atexit(sub_180176DE0);
  }
  InitOnceBeginInitialize(&stru_180760068, 0, &fPending, &Context);
  if ( fPending )
  {
    v2 = 0;
    Context = &qword_180760070;
    v1 = &stru_180760068;
    qword_180760070 = (__int64)off_1805F17E0;
    sub_180134B38(&v1);
  }
  return Context;
}
