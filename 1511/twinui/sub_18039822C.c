/*
 * XREFs of sub_18039822C @ 0x18039822C
 * Callers:
 *     sub_1803970B4 @ 0x1803970B4 (sub_1803970B4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802C970C @ 0x1802C970C (sub_1802C970C.c)
 *     sub_1802CA210 @ 0x1802CA210 (sub_1802CA210.c)
 *     sub_1802FB70C @ 0x1802FB70C (sub_1802FB70C.c)
 *     sub_18032D87C @ 0x18032D87C (sub_18032D87C.c)
 *     sub_180396980 @ 0x180396980 (sub_180396980.c)
 *     sub_1803969D8 @ 0x1803969D8 (sub_1803969D8.c)
 *     sub_180396CA0 @ 0x180396CA0 (sub_180396CA0.c)
 *     sub_180397CF0 @ 0x180397CF0 (sub_180397CF0.c)
 *     sub_1805A6C24 @ 0x1805A6C24 (sub_1805A6C24.c)
 */

int __fastcall sub_18039822C(__int64 a1)
{
  __int64 *v2; // r14
  __int64 *v3; // rax
  volatile signed __int32 *v4; // rcx
  __int64 v5; // rdi
  int result; // eax
  __int64 *v7; // rbp
  __int64 *v8; // rax
  volatile signed __int32 *v9; // r15
  volatile signed __int32 **v10; // rax
  volatile signed __int32 *v11; // rdx
  volatile signed __int32 *v12; // rcx
  volatile signed __int32 *v13; // rcx
  _QWORD *v14; // rcx
  volatile signed __int32 *v15; // [rsp+60h] [rbp+8h] BYREF
  char v16; // [rsp+68h] [rbp+10h] BYREF

  v2 = (__int64 *)(a1 + 392);
  v3 = sub_1803969D8((__int64 *)&v15);
  sub_180396CA0(v2, (char *)v3);
  v4 = v15;
  v5 = 0LL;
  if ( v15 )
  {
    v15 = 0LL;
    sub_180397CF0(v4);
  }
  if ( !*v2 )
    return -2147024882;
  *(_DWORD *)(*v2 + 336) = 1;
  sub_1805A6C24(*v2, 8LL, 9LL, 10LL, 11);
  *(_DWORD *)(*v2 + 332) = 3500;
  result = DirectUI::Element::AddBehavior((DirectUI::Element *)a1, (struct IDuiBehavior *)*v2);
  if ( result < 0 )
    return result;
  v7 = (__int64 *)(a1 + 400);
  v8 = sub_18032D87C((__int64 *)&v15);
  sub_1802FB70C((__int64 *)(a1 + 400), (char *)v8);
  v9 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( !*v7 )
    return -2147024882;
  DirectUI::Element::AddBehavior((DirectUI::Element *)a1, (struct IDuiBehavior *)(*v7 + 8));
  v10 = sub_180396980(&v15);
  v11 = 0LL;
  if ( &v16 != (char *)v10 )
  {
    v11 = *v10;
    *v10 = 0LL;
  }
  v12 = *(volatile signed __int32 **)(a1 + 408);
  *(_QWORD *)(a1 + 408) = v11;
  if ( v12 )
    sub_1802CA210(v12);
  v13 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    sub_1802CA210(v13);
  }
  v14 = *(_QWORD **)(a1 + 408);
  if ( !v14 )
    return -2147024882;
  if ( *v2 )
    v5 = *v2 + 24;
  sub_1802C970C(v14, v5);
  sub_1802C970C(*(_QWORD **)(a1 + 408), *v7);
  return DirectUI::Element::AddBehavior((DirectUI::Element *)a1, *(struct IDuiBehavior **)(a1 + 408));
}
