/*
 * XREFs of sub_18005E724 @ 0x18005E724
 * Callers:
 *     sub_18005EDA4 @ 0x18005EDA4 (sub_18005EDA4.c)
 * Callees:
 *     sub_18005E7E8 @ 0x18005E7E8 (sub_18005E7E8.c)
 *     sub_18005E8CC @ 0x18005E8CC (sub_18005E8CC.c)
 *     sub_180090AA0 @ 0x180090AA0 (sub_180090AA0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18005E724(int a1, double a2, int a3, int a4, char a5, char a6, int a7, _QWORD *a8)
{
  _QWORD *v8; // rsi
  int v10; // eax
  unsigned int v11; // ebx
  __int64 (__fastcall *v12)(_QWORD *, void *, _QWORD *); // rdi
  int v13; // eax
  __int64 v15; // r9
  __int64 v16; // rdx
  void *retaddr; // [rsp+58h] [rbp+18h]
  double v18; // [rsp+68h] [rbp+28h] BYREF
  int v19; // [rsp+70h] [rbp+30h] BYREF
  int v20; // [rsp+78h] [rbp+38h] BYREF

  v20 = a4;
  v19 = a3;
  v18 = a2;
  v8 = a8;
  a8 = 0LL;
  *v8 = 0LL;
  sub_18005E8CC(&a8);
  v10 = sub_18005E7E8(
          (unsigned int)&a8,
          a1,
          (unsigned int)&v18,
          (unsigned int)&v19,
          (__int64)&v20,
          (__int64)&a5,
          (__int64)&a6);
  v11 = v10;
  if ( v10 < 0 )
  {
    v15 = (unsigned int)v10;
    v16 = 423LL;
LABEL_9:
    sub_1800E45D0(retaddr, v16, "shell\\twinui\\multitaskingview\\lib\\scrollviewerelement.cpp", v15);
    goto LABEL_5;
  }
  v12 = *(__int64 (__fastcall **)(_QWORD *, void *, _QWORD *))*a8;
  if ( (char *)v12 == (char *)sub_180090AA0 )
    v13 = sub_180090AA0(a8, &unk_1805EEBE0, v8);
  else
    v13 = v12(a8, &unk_1805EEBE0, v8);
  v11 = v13;
  if ( v13 < 0 )
  {
    v15 = (unsigned int)v13;
    v16 = 424LL;
    goto LABEL_9;
  }
LABEL_5:
  sub_18005E8CC(&a8);
  return v11;
}
