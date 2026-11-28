/*
 * XREFs of sub_1803BC870 @ 0x1803BC870
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803BA750 @ 0x1803BA750 (sub_1803BA750.c)
 */

__int64 __fastcall sub_1803BC870(__int64 a1, int a2, __int64 a3)
{
  _RTL_CRITICAL_SECTION *v3; // rdi
  bool v7; // bl
  __int64 v8; // r8
  __int64 v9; // rcx
  __int128 v11; // [rsp+20h] [rbp-18h] BYREF

  v3 = (_RTL_CRITICAL_SECTION *)(a1 + 376);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 376));
  v7 = a3 == *(_QWORD *)(a1 + 328);
  LeaveCriticalSection(v3);
  if ( v7 )
  {
    v9 = *(_QWORD *)(a1 - 48);
    LODWORD(v11) = a2;
    *((_QWORD *)&v11 + 1) = a3;
    sub_1803BA750(v9, &v11, v8);
  }
  return 0LL;
}
