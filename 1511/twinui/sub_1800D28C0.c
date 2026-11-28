/*
 * XREFs of sub_1800D28C0 @ 0x1800D28C0
 * Callers:
 *     sub_180108C24 @ 0x180108C24 (sub_180108C24.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800D28C0(RTL_SRWLOCK *a1, tagRECT *a2, LONG *a3)
{
  RTL_SRWLOCK *v3; // rbp
  const RECT *v4; // rbx

  v3 = a1 + 3;
  v4 = (const RECT *)a1;
  AcquireSRWLockShared(a1 + 3);
  *a3 = v4[3].left;
  LODWORD(v4) = !CopyRect(a2, v4 + 2) ? 0x80004005 : 0;
  ReleaseSRWLockShared(v3);
  return (unsigned int)v4;
}
