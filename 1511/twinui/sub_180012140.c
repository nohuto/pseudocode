/*
 * XREFs of sub_180012140 @ 0x180012140
 * Callers:
 *     sub_180013E1C @ 0x180013E1C (sub_180013E1C.c)
 * Callees:
 *     sub_180011CF8 @ 0x180011CF8 (sub_180011CF8.c)
 *     sub_180011E74 @ 0x180011E74 (sub_180011E74.c)
 *     sub_180011FCC @ 0x180011FCC (sub_180011FCC.c)
 *     sub_1800E1820 @ 0x1800E1820 (sub_1800E1820.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_180012140(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v6; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  sub_1800E1820(a1 + 16, &SRWLock);
  v2 = a1 - 32;
  sub_180011FCC(v2, 2);
  v3 = sub_180011CF8(v2);
  v4 = v3;
  if ( v3 < 0 )
  {
    v6 = 1123LL;
  }
  else
  {
    v3 = sub_180011E74(v2);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v4 = 0;
      goto LABEL_4;
    }
    v6 = 1126LL;
  }
  sub_1800E45D0(retaddr, v6, "shell\\twinui\\applayout\\lib\\applayout.cpp", (unsigned int)v3);
LABEL_4:
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return v4;
}
