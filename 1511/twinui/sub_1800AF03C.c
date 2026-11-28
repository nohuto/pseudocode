/*
 * XREFs of sub_1800AF03C @ 0x1800AF03C
 * Callers:
 *     sub_1800AE6D0 @ 0x1800AE6D0 (sub_1800AE6D0.c)
 *     sub_1800CB1C4 @ 0x1800CB1C4 (sub_1800CB1C4.c)
 *     sub_180140F18 @ 0x180140F18 (sub_180140F18.c)
 *     sub_180141338 @ 0x180141338 (sub_180141338.c)
 *     sub_1803C455C @ 0x1803C455C (sub_1803C455C.c)
 *     sub_1803C7620 @ 0x1803C7620 (sub_1803C7620.c)
 *     sub_1803C76CC @ 0x1803C76CC (sub_1803C76CC.c)
 *     sub_1803C7778 @ 0x1803C7778 (sub_1803C7778.c)
 * Callees:
 *     sub_1800AEF5C @ 0x1800AEF5C (sub_1800AEF5C.c)
 */

void __fastcall sub_1800AF03C(__int64 a1)
{
  __int64 v2; // rbx
  RTL_SRWLOCK *v3; // rcx
  PSRWLOCK v4; // [rsp+30h] [rbp+8h] BYREF

  sub_1800AEF5C(a1, &v4);
  v2 = *(_QWORD *)(a1 + 48);
  if ( **(_DWORD **)(v2 + 40) <= 5u )
    *(_QWORD *)(v2 + 8) = 0LL;
  else
    EventActivityIdControl(3u, (LPGUID)(v2 + 8));
  v3 = v4;
  *(_DWORD *)v2 = 1;
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
}
