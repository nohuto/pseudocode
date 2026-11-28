/*
 * XREFs of sub_18010F420 @ 0x18010F420
 * Callers:
 *     sub_180011CF8 @ 0x180011CF8 (sub_180011CF8.c)
 *     sub_180012390 @ 0x180012390 (sub_180012390.c)
 *     sub_180014C70 @ 0x180014C70 (sub_180014C70.c)
 *     sub_180112338 @ 0x180112338 (sub_180112338.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18010F420(RTL_SRWLOCK *a1, int a2, const RECT *a3)
{
  RTL_SRWLOCK *v3; // rdi
  tagRECT *v7; // rcx

  v3 = a1 + 2;
  AcquireSRWLockExclusive(a1 + 2);
  if ( !a2 )
  {
    v7 = (tagRECT *)&a1[5];
LABEL_3:
    CopyRect(v7, a3);
    goto LABEL_4;
  }
  if ( a2 == 1 )
  {
    v7 = (tagRECT *)&a1[7];
    goto LABEL_3;
  }
LABEL_4:
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
}
