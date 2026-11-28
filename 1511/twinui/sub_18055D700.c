/*
 * XREFs of sub_18055D700 @ 0x18055D700
 * Callers:
 *     sub_1800FFE44 @ 0x1800FFE44 (sub_1800FFE44.c)
 * Callees:
 *     SetThreadpoolWait @ 0x18014BCFA (SetThreadpoolWait.c)
 *     SubmitThreadpoolWork @ 0x18014C38E (SubmitThreadpoolWork.c)
 */

__int64 __fastcall sub_18055D700(_QWORD *a1)
{
  _TP_WAIT *v2; // rcx
  _TP_WORK *v3; // rcx

  v2 = (_TP_WAIT *)a1[4];
  if ( v2 )
    SetThreadpoolWait(v2, 0LL, 0LL);
  a1[6] = 0LL;
  v3 = (_TP_WORK *)a1[7];
  if ( v3 )
    SubmitThreadpoolWork(v3);
  return 0LL;
}
