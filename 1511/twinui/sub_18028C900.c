/*
 * XREFs of sub_18028C900 @ 0x18028C900
 * Callers:
 *     sub_1800AC430 @ 0x1800AC430 (sub_1800AC430.c)
 *     sub_18028D26C @ 0x18028D26C (sub_18028D26C.c)
 *     sub_18029767C @ 0x18029767C (sub_18029767C.c)
 * Callees:
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 *     sub_1800D4580 @ 0x1800D4580 (sub_1800D4580.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803D8D5C @ 0x1803D8D5C (sub_1803D8D5C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18028C900(_QWORD *a1, volatile signed __int32 *a2, __int64 a3)
{
  volatile signed __int32 *v5; // rbx
  _QWORD *i; // r14
  int v7; // eax
  int v8; // edi
  volatile signed __int32 *v10; // [rsp+68h] [rbp+20h] BYREF

  v10 = 0LL;
  sub_1800D4580(&v10, a2);
  v5 = v10;
  for ( i = (_QWORD *)*((_QWORD *)v10 + 2); i != *((_QWORD **)v5 + 3); ++i )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*i + 24LL))(*i, *a1, a1[1]);
    v8 = v7;
    if ( v7 < 0 )
    {
      RoTransformError((unsigned int)v7, 0LL, 0LL);
      if ( v8 == -2147417848 || v8 == -2147023174 || v8 == -1996357631 )
        sub_1803D8D5C(a3, *i);
    }
  }
  sub_1800D44E8(&v10);
  return 0LL;
}
