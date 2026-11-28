/*
 * XREFs of sub_1800E17D0 @ 0x1800E17D0
 * Callers:
 *     sub_18003DFF0 @ 0x18003DFF0 (sub_18003DFF0.c)
 *     sub_18003E200 @ 0x18003E200 (sub_18003E200.c)
 *     sub_180041024 @ 0x180041024 (sub_180041024.c)
 *     sub_1800DF1A0 @ 0x1800DF1A0 (sub_1800DF1A0.c)
 *     sub_1800E2360 @ 0x1800E2360 (sub_1800E2360.c)
 *     sub_1800E3840 @ 0x1800E3840 (sub_1800E3840.c)
 *     sub_1800F5EA0 @ 0x1800F5EA0 (sub_1800F5EA0.c)
 *     sub_1800F6120 @ 0x1800F6120 (sub_1800F6120.c)
 * Callees:
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 */

__int64 __fastcall sub_1800E17D0(RTL_SRWLOCK *a1)
{
  __int64 v2; // rax
  unsigned int v3; // ebx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  sub_1800D4648(a1 + 3, &SRWLock);
  v2 = 3LL;
  while ( !*((_BYTE *)&a1[3].Ptr + v2 + 7) )
  {
    if ( !--v2 )
    {
      v3 = 0;
      goto LABEL_6;
    }
  }
  v3 = v2 - 1;
LABEL_6:
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  return v3;
}
