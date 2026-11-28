/*
 * XREFs of sub_1803D554C @ 0x1803D554C
 * Callers:
 *     sub_1803DD4B4 @ 0x1803DD4B4 (sub_1803DD4B4.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1803D4790 @ 0x1803D4790 (sub_1803D4790.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1803D554C(__int64 a1)
{
  RTL_SRWLOCK *v2; // rax
  RTL_SRWLOCK *v3; // rdi

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_DWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  v2 = (RTL_SRWLOCK *)operator new(0x50uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v3 = v2;
  if ( v2 )
  {
    LOBYTE(v2->Ptr) = 0;
    v2[1].Ptr = 0LL;
    InitializeSRWLock(v2 + 2);
    InitializeSRWLock(v3 + 3);
    v3[4].Ptr = 0LL;
    v3[5].Ptr = 0LL;
    v3[6].Ptr = 0LL;
    v3[7].Ptr = 0LL;
    v3[8].Ptr = 0LL;
    v3[9].Ptr = &v3[8];
  }
  else
  {
    v3 = 0LL;
  }
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  sub_1803D4790((__int64 (__fastcall **)())(a1 + 64), (__int64 (__fastcall *)())v3);
  *(_WORD *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 84) = 0LL;
  *(_DWORD *)(a1 + 92) = 100;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  return a1;
}
