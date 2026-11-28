/*
 * XREFs of sub_1800CB9E0 @ 0x1800CB9E0
 * Callers:
 *     sub_1800B6350 @ 0x1800B6350 (sub_1800B6350.c)
 *     sub_1800B7730 @ 0x1800B7730 (sub_1800B7730.c)
 *     sub_180146880 @ 0x180146880 (sub_180146880.c)
 *     sub_180396034 @ 0x180396034 (sub_180396034.c)
 *     sub_1803A06A0 @ 0x1803A06A0 (sub_1803A06A0.c)
 * Callees:
 *     sub_1800CBA70 @ 0x1800CBA70 (sub_1800CBA70.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180203D94 @ 0x180203D94 (sub_180203D94.c)
 */

__int64 __fastcall sub_1800CB9E0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v5; // eax
  __int64 v6; // rbx
  int v7; // edi
  __int64 v8; // rax
  __int64 v10; // [rsp+48h] [rbp+20h] BYREF

  *a4 = 0LL;
  v10 = 0LL;
  v5 = sub_1800CBA70(a1, &v10);
  v6 = v10;
  v7 = v5;
  if ( v5 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(v10 + 16) + 48LL))(
           *(_QWORD *)(v10 + 16),
           1LL,
           4294967294LL);
    if ( v7 >= 0 )
    {
      v8 = v6;
      v6 = 0LL;
      *a4 = v8;
    }
  }
  if ( v6 )
    sub_180203D94(v6);
  return (unsigned int)v7;
}
