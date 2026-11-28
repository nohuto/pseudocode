/*
 * XREFs of sub_180595E44 @ 0x180595E44
 * Callers:
 *     sub_180595C1C @ 0x180595C1C (sub_180595C1C.c)
 * Callees:
 *     atexit @ 0x18014AC10 (atexit.c)
 *     sub_180595BAC @ 0x180595BAC (sub_180595BAC.c)
 */

LPVOID sub_180595E44()
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (dword_180762A68 & 1) == 0 )
  {
    dword_180762A68 |= 1u;
    atexit((void (*)(void))sub_180177240);
  }
  InitOnceBeginInitialize(&stru_180761118, 0, &fPending, &Context);
  if ( fPending )
  {
    v2 = 0;
    Context = &qword_180761120;
    v1 = &stru_180761118;
    qword_180761120 = (__int64)off_1805F17E0;
    sub_180595BAC((__int64)&v1);
  }
  return Context;
}
