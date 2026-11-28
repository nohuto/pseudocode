/*
 * XREFs of sub_1803C3910 @ 0x1803C3910
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000951C @ 0x18000951C (sub_18000951C.c)
 *     sub_180009568 @ 0x180009568 (sub_180009568.c)
 *     sub_1803C2FC4 @ 0x1803C2FC4 (sub_1803C2FC4.c)
 *     sub_1803C4608 @ 0x1803C4608 (sub_1803C4608.c)
 */

__int64 __fastcall sub_1803C3910(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  int v4; // r9d
  __int64 v5; // rdx

  sub_180009568(*(_QWORD *)(a1 + 16), 0);
  v5 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(v5 + 212) < *(_DWORD *)(v5 + 220) && sub_18000951C(v2, v5, v3, v4) )
  {
    ++*(_DWORD *)(*(_QWORD *)(a1 + 16) + 212LL);
    sub_1803C2FC4(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 80LL));
  }
  else
  {
    sub_1803C4608();
  }
  return 0LL;
}
