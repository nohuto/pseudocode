/*
 * XREFs of sub_18045C334 @ 0x18045C334
 * Callers:
 *     sub_180456C50 @ 0x180456C50 (sub_180456C50.c)
 *     sub_180457790 @ 0x180457790 (sub_180457790.c)
 *     sub_18045F1E8 @ 0x18045F1E8 (sub_18045F1E8.c)
 *     sub_18045F7DC @ 0x18045F7DC (sub_18045F7DC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18045CB60 @ 0x18045CB60 (sub_18045CB60.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18045C334(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF
  LPVOID pv; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0LL;
  v2 = *(_QWORD *)(a1 + 664);
  if ( v2 )
  {
    sub_180008184(&v4);
    if ( (*(int (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v2 + 136LL))(v2, &xmmword_1806C95C0, &v4) >= 0 )
    {
      pv = 0LL;
      CoTaskMemFree(0LL);
      if ( (int)sub_18045CB60(a1, 1LL, &pv) >= 0 )
        (*(void (__fastcall **)(__int64, LPVOID))(*(_QWORD *)v4 + 24LL))(v4, pv);
      CoTaskMemFree(pv);
    }
  }
  return sub_180008184(&v4);
}
