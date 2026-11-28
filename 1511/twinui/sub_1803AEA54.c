/*
 * XREFs of sub_1803AEA54 @ 0x1803AEA54
 * Callers:
 *     sub_1803AE520 @ 0x1803AE520 (sub_1803AE520.c)
 * Callees:
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F4F00 @ 0x1801F4F00 (sub_1801F4F00.c)
 *     sub_1802FB70C @ 0x1802FB70C (sub_1802FB70C.c)
 *     sub_180322690 @ 0x180322690 (sub_180322690.c)
 *     sub_18032D990 @ 0x18032D990 (sub_18032D990.c)
 *     sub_1803351E4 @ 0x1803351E4 (sub_1803351E4.c)
 *     sub_180396CDC @ 0x180396CDC (sub_180396CDC.c)
 *     sub_18039A154 @ 0x18039A154 (sub_18039A154.c)
 *     sub_1803A0CD4 @ 0x1803A0CD4 (sub_1803A0CD4.c)
 */

__int64 __fastcall sub_1803AEA54(__int64 a1, unsigned int a2, struct DirectUI::Element *a3, unsigned int *a4)
{
  __int64 *v5; // r15
  __int64 *v8; // rax
  volatile signed __int32 *v9; // rdi
  __int64 *v10; // r14
  __int64 *v11; // rax
  __int64 v12; // rdx
  volatile signed __int32 *v13; // rdi
  __int64 v14; // rdx
  __int64 v15; // rax
  char *v16; // rax
  volatile signed __int32 *v17; // rcx
  char *v18; // rax
  volatile signed __int32 *v19; // rcx
  char *v20; // rax
  volatile signed __int32 *v21; // rdi
  int v22; // ebx
  struct HGADGET__ *DisplayNode; // rax
  volatile signed __int32 *v25; // [rsp+20h] [rbp-10h] BYREF
  volatile signed __int32 *v26; // [rsp+70h] [rbp+40h] BYREF
  unsigned int v27; // [rsp+78h] [rbp+48h] BYREF

  v27 = a2;
  v5 = (__int64 *)(a1 + 464);
  v8 = sub_18039A154((__int64 *)&v26);
  sub_1802FB70C(v5, (char *)v8);
  v9 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( !*v5 )
    return (unsigned int)-2147024882;
  v10 = (__int64 *)(a1 + 456);
  v11 = sub_18032D990((__int64 *)&v26);
  sub_1802FB70C((__int64 *)(a1 + 456), (char *)v11);
  v13 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  if ( !*v10 )
    return (unsigned int)-2147024882;
  LOBYTE(v12) = 1;
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(*v10 + 8) + 48LL))(*v10 + 8, v12);
  v14 = *v10;
  if ( *v10 )
    v14 += 8LL;
  sub_1800CE5C0((__int64 *)(*v5 + 48), v14);
  v15 = *v5;
  v27 = 2;
  *(_BYTE *)(v15 + 85) = 1;
  v16 = (char *)sub_1803A0CD4(&v26, &v27);
  sub_180396CDC((volatile signed __int32 **)(a1 + 472), v16);
  v17 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    sub_1801F4F00(v17);
  }
  if ( !*(_QWORD *)(a1 + 472) )
    return (unsigned int)-2147024882;
  v27 = 15;
  LODWORD(v26) = 0;
  v18 = (char *)sub_180322690(&v25, (unsigned int *)&v26, &v27);
  sub_180396CDC((volatile signed __int32 **)(a1 + 480), v18);
  v19 = v25;
  if ( v25 )
  {
    v25 = 0LL;
    sub_1801F4F00(v19);
  }
  if ( !*(_QWORD *)(a1 + 480) )
    return (unsigned int)-2147024882;
  v20 = (char *)sub_1803351E4(&v26);
  sub_1802FB70C((__int64 *)(a1 + 488), v20);
  v21 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
  }
  if ( *(_QWORD *)(a1 + 488) )
  {
    v22 = DirectUI::TouchButton::Initialize((DirectUI::TouchButton *)a1, 0xBu, a3, a4);
    if ( v22 >= 0 )
    {
      DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)a1);
      SetGadgetFlags(DisplayNode, 0x40000LL, 0x40000LL);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v22;
}
