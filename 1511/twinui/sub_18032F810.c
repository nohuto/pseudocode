/*
 * XREFs of sub_18032F810 @ 0x18032F810
 * Callers:
 *     sub_18032D454 @ 0x18032D454 (sub_18032D454.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F4F00 @ 0x1801F4F00 (sub_1801F4F00.c)
 *     sub_1802C970C @ 0x1802C970C (sub_1802C970C.c)
 *     sub_1802FB70C @ 0x1802FB70C (sub_1802FB70C.c)
 *     sub_180322690 @ 0x180322690 (sub_180322690.c)
 *     sub_18032D7E4 @ 0x18032D7E4 (sub_18032D7E4.c)
 *     sub_18032D87C @ 0x18032D87C (sub_18032D87C.c)
 *     sub_18032D8F8 @ 0x18032D8F8 (sub_18032D8F8.c)
 *     sub_18032D990 @ 0x18032D990 (sub_18032D990.c)
 *     sub_180396CDC @ 0x180396CDC (sub_180396CDC.c)
 */

__int64 sub_18032F810(__int64 a1, unsigned int a2, ...)
{
  volatile signed __int32 **v3; // rax
  struct IDuiBehavior *v4; // rsi
  volatile signed __int32 *v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rdi
  _QWORD *v8; // rdi
  __int64 *v9; // rax
  __int64 v10; // r15
  __int64 *v11; // r12
  __int64 *v12; // rax
  __int64 v13; // r15
  _QWORD *v14; // rax
  volatile signed __int32 *v15; // rcx
  struct IDuiBehavior **v16; // r13
  char *v17; // rax
  __int64 v18; // r15
  int v19; // ebx
  __int64 v20; // rdx
  struct IDuiBehavior *v21; // rdx
  unsigned int v23; // [rsp+68h] [rbp+48h] BYREF
  volatile signed __int32 *v24; // [rsp+70h] [rbp+50h] BYREF
  va_list va; // [rsp+70h] [rbp+50h]
  __int64 v26; // [rsp+78h] [rbp+58h] BYREF
  va_list va1; // [rsp+78h] [rbp+58h]
  va_list va2; // [rsp+80h] [rbp+60h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v24 = va_arg(va1, volatile signed __int32 *);
  va_copy(va2, va1);
  v26 = va_arg(va2, _QWORD);
  v23 = a2;
  v3 = (volatile signed __int32 **)sub_18032D7E4((__int64 *)va1);
  v4 = 0LL;
  v5 = 0LL;
  if ( va != (va_list)v3 )
  {
    v5 = *v3;
    *v3 = 0LL;
  }
  v6 = *(_QWORD *)(a1 + 288);
  *(_QWORD *)(a1 + 288) = v5;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  v7 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( !*(_QWORD *)(a1 + 288) )
    return (unsigned int)-2147024882;
  v8 = (_QWORD *)(a1 + 296);
  v9 = sub_18032D990((__int64 *)va1);
  sub_1802FB70C((__int64 *)(a1 + 296), (char *)v9);
  v10 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( !*v8 )
    return (unsigned int)-2147024882;
  v11 = (__int64 *)(a1 + 304);
  v12 = sub_18032D87C((__int64 *)va1);
  sub_1802FB70C((__int64 *)(a1 + 304), (char *)v12);
  v13 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  if ( !*v11 )
    return (unsigned int)-2147024882;
  v23 = 11;
  LODWORD(v26) = 0;
  v14 = sub_180322690((volatile signed __int32 **)va, (unsigned int *)va1, &v23);
  sub_180396CDC(a1 + 312, v14);
  v15 = v24;
  if ( v24 )
  {
    v24 = 0LL;
    sub_1801F4F00(v15);
  }
  if ( !*(_QWORD *)(a1 + 312) )
    return (unsigned int)-2147024882;
  v16 = (struct IDuiBehavior **)(a1 + 320);
  v17 = (char *)sub_18032D8F8((__int64 *)va1);
  sub_1802FB70C((__int64 *)(a1 + 320), v17);
  v18 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  if ( *v16 )
  {
    v20 = *v8 + 8LL;
    if ( !*v8 )
      v20 = 0LL;
    sub_1802C970C(*(_QWORD **)(a1 + 288), v20);
    sub_1802C970C(*(_QWORD **)(a1 + 288), *v11);
    v19 = DirectUI::Element::Initialize((DirectUI::Element *)a1, 0, 0LL, 0LL);
    if ( v19 >= 0 )
    {
      v21 = (struct IDuiBehavior *)(*v8 + 16LL);
      if ( !*v8 )
        v21 = 0LL;
      DirectUI::Element::AddBehavior((DirectUI::Element *)a1, v21);
      if ( *v11 )
        v4 = (struct IDuiBehavior *)(*v11 + 8);
      DirectUI::Element::AddBehavior((DirectUI::Element *)a1, v4);
      DirectUI::Element::AddBehavior((DirectUI::Element *)a1, *(struct IDuiBehavior **)(a1 + 288));
      DirectUI::Element::AddBehavior((DirectUI::Element *)a1, *(struct IDuiBehavior **)(a1 + 312));
      DirectUI::Element::AddBehavior((DirectUI::Element *)a1, *v16);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v19;
}
