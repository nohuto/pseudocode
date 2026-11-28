/*
 * XREFs of sub_18002B76C @ 0x18002B76C
 * Callers:
 *     sub_18002B3CC @ 0x18002B3CC (sub_18002B3CC.c)
 *     sub_1800380D8 @ 0x1800380D8 (sub_1800380D8.c)
 * Callees:
 *     sub_18002B838 @ 0x18002B838 (sub_18002B838.c)
 *     sub_18002BB88 @ 0x18002BB88 (sub_18002BB88.c)
 *     sub_180090760 @ 0x180090760 (sub_180090760.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002B76C(__int16 a1, int a2, int a3, int a4, char a5, char a6, char a7, __int64 a8, _QWORD *a9)
{
  _QWORD *v9; // rsi
  int v11; // eax
  unsigned int v12; // ebx
  __int64 (__fastcall *v13)(_QWORD *, void *, _QWORD *); // rdi
  int v14; // eax
  __int64 v16; // r9
  __int64 v17; // rdx
  void *retaddr; // [rsp+58h] [rbp+18h]
  __int16 v19; // [rsp+60h] [rbp+20h] BYREF
  int v20; // [rsp+68h] [rbp+28h] BYREF
  int v21; // [rsp+78h] [rbp+38h] BYREF

  v21 = a4;
  v20 = a2;
  v19 = a1;
  v9 = a9;
  a9 = 0LL;
  *v9 = 0LL;
  sub_18002BB88(&a9);
  v11 = sub_18002B838(
          (unsigned int)&a9,
          (unsigned int)&v19,
          (unsigned int)&v20,
          a3,
          (__int64)&v21,
          (__int64)&a5,
          (__int64)&a6,
          (__int64)&a7);
  v12 = v11;
  if ( v11 < 0 )
  {
    v16 = (unsigned int)v11;
    v17 = 209LL;
LABEL_9:
    sub_1800E45D0(retaddr, v17, "shell\\twinui\\multitaskingview\\lib\\glyphbuttonelement.cpp", v16);
    goto LABEL_5;
  }
  v13 = *(__int64 (__fastcall **)(_QWORD *, void *, _QWORD *))*a9;
  if ( (char *)v13 == (char *)sub_180090760 )
    v14 = sub_180090760(a9, &unk_1805EEBE0, v9);
  else
    v14 = v13(a9, &unk_1805EEBE0, v9);
  v12 = v14;
  if ( v14 < 0 )
  {
    v16 = (unsigned int)v14;
    v17 = 210LL;
    goto LABEL_9;
  }
LABEL_5:
  sub_18002BB88(&a9);
  return v12;
}
