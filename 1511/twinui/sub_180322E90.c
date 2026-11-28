/*
 * XREFs of sub_180322E90 @ 0x180322E90
 * Callers:
 *     sub_180305528 @ 0x180305528 (sub_180305528.c)
 *     sub_180322AA0 @ 0x180322AA0 (sub_180322AA0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F4F00 @ 0x1801F4F00 (sub_1801F4F00.c)
 *     sub_180322690 @ 0x180322690 (sub_180322690.c)
 *     sub_180396CDC @ 0x180396CDC (sub_180396CDC.c)
 *     sub_1805A43A8 @ 0x1805A43A8 (sub_1805A43A8.c)
 */

__int64 __fastcall sub_180322E90(
        DirectUI::TouchButton *a1,
        unsigned int a2,
        struct DirectUI::Element *a3,
        unsigned int *a4)
{
  _QWORD *v4; // rsi
  _QWORD *v9; // rax
  volatile signed __int32 *v10; // rcx
  int v11; // edi
  __int64 v12; // rdx
  unsigned int v14; // [rsp+20h] [rbp-28h] BYREF
  volatile signed __int32 *v15; // [rsp+28h] [rbp-20h] BYREF
  unsigned int v16; // [rsp+50h] [rbp+8h] BYREF

  v14 = 0;
  v4 = (_QWORD *)((char *)a1 + 432);
  v16 = 3;
  v9 = sub_180322690(&v15, &v14, &v16);
  sub_180396CDC(v4, v9);
  v10 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    sub_1801F4F00(v10);
  }
  if ( *v4 )
  {
    v11 = DirectUI::TouchButton::Initialize(a1, a2, a3, a4);
    if ( v11 >= 0 )
    {
      (*(void (__fastcall **)(DirectUI::TouchButton *, _QWORD))(*(_QWORD *)a1 + 176LL))(a1, *v4);
      LOBYTE(v12) = 1;
      sub_1805A43A8(*v4, v12);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
