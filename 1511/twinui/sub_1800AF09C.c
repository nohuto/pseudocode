/*
 * XREFs of sub_1800AF09C @ 0x1800AF09C
 * Callers:
 *     sub_1800AF290 @ 0x1800AF290 (sub_1800AF290.c)
 *     sub_1800CB090 @ 0x1800CB090 (sub_1800CB090.c)
 *     sub_180140E10 @ 0x180140E10 (sub_180140E10.c)
 *     sub_180141230 @ 0x180141230 (sub_180141230.c)
 *     sub_1803C46F0 @ 0x1803C46F0 (sub_1803C46F0.c)
 *     sub_1803C7824 @ 0x1803C7824 (sub_1803C7824.c)
 *     sub_1803C7AC0 @ 0x1803C7AC0 (sub_1803C7AC0.c)
 *     sub_1803C7D30 @ 0x1803C7D30 (sub_1803C7D30.c)
 *     sub_1803C7FA0 @ 0x1803C7FA0 (sub_1803C7FA0.c)
 * Callees:
 *     sub_1800AEF5C @ 0x1800AEF5C (sub_1800AEF5C.c)
 */

void __fastcall sub_1800AF09C(__int64 a1)
{
  RTL_SRWLOCK *v2; // rcx
  PSRWLOCK v3; // [rsp+30h] [rbp+8h] BYREF

  sub_1800AEF5C(a1, &v3);
  v2 = v3;
  **(_DWORD **)(a1 + 48) = 2;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
