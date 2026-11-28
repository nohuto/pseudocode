/*
 * XREFs of sub_1803A12E8 @ 0x1803A12E8
 * Callers:
 *     sub_18039B6B0 @ 0x18039B6B0 (sub_18039B6B0.c)
 *     sub_1803A0EC0 @ 0x1803A0EC0 (sub_1803A0EC0.c)
 *     sub_1803ADAC8 @ 0x1803ADAC8 (sub_1803ADAC8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F4F00 @ 0x1801F4F00 (sub_1801F4F00.c)
 *     sub_180322690 @ 0x180322690 (sub_180322690.c)
 *     sub_180396CDC @ 0x180396CDC (sub_180396CDC.c)
 *     sub_1803A0CD4 @ 0x1803A0CD4 (sub_1803A0CD4.c)
 */

__int64 __fastcall sub_1803A12E8(
        volatile signed __int32 **a1,
        __int64 a2,
        struct DirectUI::Element *a3,
        unsigned int *a4)
{
  volatile signed __int32 **v5; // r14
  char *v8; // rax
  volatile signed __int32 *v9; // rcx
  volatile signed __int32 *v10; // rax
  char *v11; // rax
  volatile signed __int32 *v12; // rcx
  int v13; // edi
  struct HGADGET__ *DisplayNode; // rax
  volatile signed __int32 *v16; // [rsp+20h] [rbp-10h] BYREF
  volatile signed __int32 *v17; // [rsp+60h] [rbp+30h] BYREF
  unsigned int v18; // [rsp+68h] [rbp+38h] BYREF

  v18 = 2;
  v5 = a1 + 58;
  v8 = (char *)sub_1803A0CD4(&v17, &v18);
  sub_180396CDC(v5, v8);
  v9 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    sub_1801F4F00(v9);
  }
  if ( !*v5 )
    goto LABEL_7;
  v10 = *a1;
  v18 = 15;
  LODWORD(v17) = (*((__int64 (__fastcall **)(volatile signed __int32 **))v10 + 55))(a1);
  v11 = (char *)sub_180322690(&v16, (unsigned int *)&v17, &v18);
  sub_180396CDC(a1 + 59, v11);
  v12 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    sub_1801F4F00(v12);
  }
  if ( a1[59] )
    v13 = DirectUI::TouchButton::Initialize((DirectUI::TouchButton *)a1, 0, a3, a4);
  else
LABEL_7:
    v13 = -2147024882;
  DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)a1);
  SetGadgetFlags(DisplayNode, 512LL, 512LL);
  if ( v13 >= 0 )
  {
    (*((void (__fastcall **)(volatile signed __int32 **, volatile signed __int32 *))*a1 + 22))(a1, *v5);
    (*((void (__fastcall **)(volatile signed __int32 **, volatile signed __int32 *))*a1 + 22))(a1, a1[59]);
  }
  return (unsigned int)v13;
}
