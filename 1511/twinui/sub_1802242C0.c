/*
 * XREFs of sub_1802242C0 @ 0x1802242C0
 * Callers:
 *     sub_1802244C0 @ 0x1802244C0 (sub_1802244C0.c)
 *     sub_180224600 @ 0x180224600 (sub_180224600.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180224A94 @ 0x180224A94 (sub_180224A94.c)
 */

__int64 __fastcall sub_1802242C0(__int64 a1)
{
  unsigned int i; // esi
  void *v3; // rdi
  unsigned int v5; // [rsp+50h] [rbp+30h] BYREF
  void *ppvOut; // [rsp+58h] [rbp+38h] BYREF
  __int64 v7; // [rsp+60h] [rbp+40h] BYREF

  ppvOut = 0LL;
  sub_1800CA7D0((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(*(IUnknown **)(a1 - 56), &guidService, &stru_1805F6B00, &ppvOut) >= 0
    && (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &v5) >= 0 )
  {
    v7 = 0LL;
    for ( i = 0; i < v5; ++i )
    {
      v3 = ppvOut;
      sub_180008184(&v7);
      if ( (*(int (__fastcall **)(void *, _QWORD, __int64 *))(*(_QWORD *)v3 + 40LL))(v3, i, &v7) >= 0 )
        sub_180224A94(a1 - 64, v7);
    }
    sub_180008184(&v7);
  }
  sub_1800CA7D0((__int64 *)&ppvOut);
  return 0LL;
}
