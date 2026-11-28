/*
 * XREFs of sub_1800AEFD0 @ 0x1800AEFD0
 * Callers:
 *     sub_1800AE6D0 @ 0x1800AE6D0 (sub_1800AE6D0.c)
 *     sub_1800CB198 @ 0x1800CB198 (sub_1800CB198.c)
 *     sub_180140FC4 @ 0x180140FC4 (sub_180140FC4.c)
 *     sub_1801413E4 @ 0x1801413E4 (sub_1801413E4.c)
 *     sub_1803C311C @ 0x1803C311C (sub_1803C311C.c)
 *     sub_1803C74FC @ 0x1803C74FC (sub_1803C74FC.c)
 *     sub_1803C7528 @ 0x1803C7528 (sub_1803C7528.c)
 *     sub_1803C8210 @ 0x1803C8210 (sub_1803C8210.c)
 * Callees:
 *     sub_1800AEE50 @ 0x1800AEE50 (sub_1800AEE50.c)
 *     sub_1800AEF5C @ 0x1800AEF5C (sub_1800AEF5C.c)
 *     sub_180140744 @ 0x180140744 (sub_180140744.c)
 *     sub_1801E0FA8 @ 0x1801E0FA8 (sub_1801E0FA8.c)
 */

void __fastcall sub_1800AEFD0(_QWORD *a1)
{
  _QWORD *v1; // rdi
  char v3; // si
  _DWORD *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r8
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1 + 39;
  v3 = 1;
  if ( !a1[39] )
    goto LABEL_2;
  sub_1800AEF5C((__int64)a1, &SRWLock);
  if ( !*v1 || *(_DWORD *)*v1 != 1 )
  {
    v3 = 0;
    sub_180140744(v1);
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v3 )
  {
LABEL_2:
    v4 = (_DWORD *)a1[6];
    if ( *v4 == 1 )
    {
      LODWORD(SRWLock) = v4[23];
      v5 = 2147942974LL;
      if ( (int)SRWLock < 0 )
        v5 = (unsigned int)SRWLock;
      sub_1801E0FA8(v4, v5, &SRWLock);
      sub_1800AEE50(a1, (unsigned int)SRWLock, v6);
    }
  }
}
