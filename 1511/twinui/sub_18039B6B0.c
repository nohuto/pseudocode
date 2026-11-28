/*
 * XREFs of sub_18039B6B0 @ 0x18039B6B0
 * Callers:
 *     sub_18039ADB0 @ 0x18039ADB0 (sub_18039ADB0.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802C970C @ 0x1802C970C (sub_1802C970C.c)
 *     sub_1802CA210 @ 0x1802CA210 (sub_1802CA210.c)
 *     sub_1802CA304 @ 0x1802CA304 (sub_1802CA304.c)
 *     sub_1802FB70C @ 0x1802FB70C (sub_1802FB70C.c)
 *     sub_18032D87C @ 0x18032D87C (sub_18032D87C.c)
 *     sub_18032D8F8 @ 0x18032D8F8 (sub_18032D8F8.c)
 *     sub_18032D990 @ 0x18032D990 (sub_18032D990.c)
 *     sub_1803351E4 @ 0x1803351E4 (sub_1803351E4.c)
 *     sub_18039A05C @ 0x18039A05C (sub_18039A05C.c)
 *     sub_18039A0D8 @ 0x18039A0D8 (sub_18039A0D8.c)
 *     sub_18039A154 @ 0x18039A154 (sub_18039A154.c)
 *     sub_1803A12E8 @ 0x1803A12E8 (sub_1803A12E8.c)
 */

__int64 __fastcall sub_18039B6B0(__int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 *v5; // r15
  __int64 *v6; // rax
  volatile signed __int32 *v7; // rsi
  __int64 *v8; // r13
  __int64 *v9; // rax
  volatile signed __int32 *v10; // rsi
  __int64 *v11; // r12
  __int64 *v12; // rax
  volatile signed __int32 *v13; // rsi
  volatile signed __int32 **v14; // rax
  volatile signed __int32 *v15; // rdx
  volatile signed __int32 *v16; // rcx
  volatile signed __int32 *v17; // rcx
  _QWORD *v18; // r14
  __int64 *v19; // rax
  volatile signed __int32 *v20; // rsi
  __int64 v21; // rdx
  __int64 v22; // rdx
  char *v23; // rax
  volatile signed __int32 *v24; // rsi
  char *v25; // rax
  __int64 v26; // rdx
  volatile signed __int32 *v27; // rsi
  int v28; // ebx
  struct HGADGET__ *DisplayNode; // rax
  char v31; // [rsp+20h] [rbp-10h] BYREF
  volatile signed __int32 *v32; // [rsp+70h] [rbp+40h] BYREF
  __int64 v33; // [rsp+80h] [rbp+50h]
  __int64 v34; // [rsp+88h] [rbp+58h]

  v34 = a4;
  v33 = a3;
  v5 = a1 + 83;
  v6 = sub_18032D990((__int64 *)&v32);
  sub_1802FB70C(v5, (char *)v6);
  v7 = v32;
  if ( v32 )
  {
    v32 = 0LL;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( !*v5 )
    return (unsigned int)-2147024882;
  v8 = a1 + 84;
  v9 = sub_18032D87C((__int64 *)&v32);
  sub_1802FB70C(a1 + 84, (char *)v9);
  v10 = v32;
  if ( v32 )
  {
    v32 = 0LL;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( !*v8 )
    return (unsigned int)-2147024882;
  v11 = a1 + 85;
  v12 = sub_18039A05C((__int64 *)&v32);
  sub_1802FB70C(a1 + 85, (char *)v12);
  v13 = v32;
  if ( v32 )
  {
    v32 = 0LL;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  if ( !*v11 )
    return (unsigned int)-2147024882;
  v14 = sub_18039A0D8(&v32);
  v15 = 0LL;
  if ( &v31 != (char *)v14 )
  {
    v15 = *v14;
    *v14 = 0LL;
  }
  v16 = (volatile signed __int32 *)a1[79];
  a1[79] = (__int64)v15;
  if ( v16 )
    sub_1802CA210(v16);
  v17 = v32;
  if ( v32 )
  {
    v32 = 0LL;
    sub_1802CA210(v17);
  }
  if ( !a1[79] )
    return (unsigned int)-2147024882;
  v18 = a1 + 81;
  v19 = sub_18039A154((__int64 *)&v32);
  sub_1802FB70C(a1 + 81, (char *)v19);
  v20 = v32;
  if ( v32 )
  {
    v32 = 0LL;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
  }
  if ( !*v18 )
    return (unsigned int)-2147024882;
  v21 = *v5 + 8;
  if ( !*v5 )
    v21 = 0LL;
  sub_1802C970C((_QWORD *)a1[79], v21);
  sub_1802C970C((_QWORD *)a1[79], *v8);
  sub_1802C970C((_QWORD *)a1[79], *v11);
  sub_1802CA304((_BYTE *)a1[79], 1);
  if ( *v5 )
    v22 = *v5 + 8;
  else
    v22 = 0LL;
  sub_1800CE5C0((__int64 *)(*v18 + 48LL), v22);
  *(_BYTE *)(*v18 + 85LL) = 1;
  v23 = (char *)sub_1803351E4(&v32);
  sub_1802FB70C(a1 + 80, v23);
  v24 = v32;
  if ( v32 )
  {
    v32 = 0LL;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
  }
  if ( !a1[80] )
    return (unsigned int)-2147024882;
  v25 = (char *)sub_18032D8F8(&v32);
  sub_1802FB70C(a1 + 82, v25);
  v27 = v32;
  if ( v32 )
  {
    v32 = 0LL;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 16LL))(v27);
  }
  if ( a1[82] )
  {
    v28 = sub_1803A12E8(a1, v26, v33, v34);
    if ( v28 >= 0
      && !DirectUI::Element::GetKeyWithin((DirectUI::Element *)a1)
      && !DirectUI::Element::GetMouseWithin((DirectUI::Element *)a1) )
    {
      DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)a1);
      if ( (unsigned int)SetGadgetFlags(DisplayNode, 1LL, 1LL) )
        return 0;
      else
        return (unsigned int)sub_1800B1F90();
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v28;
}
