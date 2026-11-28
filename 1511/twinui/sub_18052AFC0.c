/*
 * XREFs of sub_18052AFC0 @ 0x18052AFC0
 * Callers:
 *     sub_18052AA3C @ 0x18052AA3C (sub_18052AA3C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18052A8A0 @ 0x18052A8A0 (sub_18052A8A0.c)
 */

__int64 __fastcall sub_18052AFC0(volatile signed __int32 **a1, _QWORD *a2, volatile signed __int32 *a3)
{
  unsigned int v4; // esi
  __int64 v5; // rdi
  volatile signed __int32 *v7; // [rsp+50h] [rbp+18h] BYREF
  __int64 v8; // [rsp+58h] [rbp+20h] BYREF

  v7 = a3;
  v8 = 0LL;
  v4 = -1;
  if ( (int)sub_18052A8A0(a2, &v8) >= 0 )
  {
    v7 = 0LL;
    v5 = v8;
    sub_180008184((__int64 *)&v7);
    if ( (*(int (__fastcall **)(__int64, void *, volatile signed __int32 **))(*(_QWORD *)v5 + 48LL))(
           v5,
           &unk_1805F0E38,
           &v7) >= 0
      && v7 )
    {
      v4 = ((unsigned int)sub_1800C113C(v7, *a1) != 0) - 1;
    }
    sub_180008184((__int64 *)&v7);
  }
  sub_1800CE624(&v8);
  return v4;
}
