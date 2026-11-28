/*
 * XREFs of sub_18048C210 @ 0x18048C210
 * Callers:
 *     sub_18048C2B0 @ 0x18048C2B0 (sub_18048C2B0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18048C584 @ 0x18048C584 (sub_18048C584.c)
 */

__int64 __fastcall sub_18048C210(_QWORD *a1)
{
  _TP_WAIT *v2; // rcx
  void *v3; // rdx
  HKEY v4; // rcx
  void *v5; // rcx
  _FILETIME pftTimeout; // [rsp+30h] [rbp+8h] BYREF

  *a1 = &off_1806153D0;
  a1[1] = off_1806153B0;
  v2 = (_TP_WAIT *)a1[7];
  if ( v2 )
  {
    v3 = (void *)a1[6];
    pftTimeout.dwHighDateTime = 0;
    pftTimeout.dwLowDateTime = 0;
    SetThreadpoolWait(v2, v3, &pftTimeout);
    a1[7] = 0LL;
  }
  v4 = (HKEY)a1[5];
  if ( v4 )
  {
    RegCloseKey(v4);
    a1[5] = 0LL;
  }
  v5 = (void *)a1[6];
  if ( v5 )
  {
    CloseHandle(v5);
    a1[6] = 0LL;
  }
  sub_18048C584(a1);
  sub_180008184(a1 + 4);
  return sub_1801DE600((__int64)a1);
}
