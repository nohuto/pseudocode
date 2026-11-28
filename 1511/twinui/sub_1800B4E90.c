/*
 * XREFs of sub_1800B4E90 @ 0x1800B4E90
 * Callers:
 *     sub_1800B7880 @ 0x1800B7880 (sub_1800B7880.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B4FC0 @ 0x1800B4FC0 (sub_1800B4FC0.c)
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 *     sub_18013625C @ 0x18013625C (sub_18013625C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180203C5C @ 0x180203C5C (sub_180203C5C.c)
 */

__int64 __fastcall sub_1800B4E90(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  __int64 (__fastcall *v4)(__int64, __int64, __int64); // rsi
  int v5; // eax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0LL;
  sub_1800B79AC(a1 + 16, &stru_1805EF040, &v7, 0LL);
  v2 = *(_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)(a1 + 32);
  v4 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v2 + 32LL);
  if ( v4 == sub_1800B4FC0 )
    v5 = sub_1800B4FC0(v2, v3, v7);
  else
    v5 = v4(v2, v3, v7);
  if ( v7 && (v5 <= -1 || (unsigned int)(v5 - 2556504) <= 1) )
  {
    v8 = 0LL;
    if ( (int)sub_180203C5C(&v7, &v8) >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 32LL))(v8);
    sub_180008184(&v8);
  }
  return sub_18013625C(&v7);
}
