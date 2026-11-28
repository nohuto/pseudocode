/*
 * XREFs of sub_18005CF0C @ 0x18005CF0C
 * Callers:
 *     sub_180035F68 @ 0x180035F68 (sub_180035F68.c)
 *     sub_180062F30 @ 0x180062F30 (sub_180062F30.c)
 * Callees:
 *     sub_18005CFF4 @ 0x18005CFF4 (sub_18005CFF4.c)
 *     sub_18005D03C @ 0x18005D03C (sub_18005D03C.c)
 *     sub_180090C50 @ 0x180090C50 (sub_180090C50.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18005CF0C(int a1, int a2, int a3, __int64 a4, char a5, char a6, char a7, __int64 a8, _QWORD *a9)
{
  _QWORD *v9; // r14
  int v13; // eax
  unsigned int v14; // ebx
  __int64 (__fastcall *v15)(_QWORD *, void *, _QWORD *); // rdi
  int v16; // eax
  __int64 v18; // r9
  __int64 v19; // rdx
  void *retaddr; // [rsp+48h] [rbp+0h]
  int v21; // [rsp+50h] [rbp+8h] BYREF

  v21 = a1;
  v9 = a9;
  a9 = 0LL;
  *v9 = 0LL;
  sub_18005CFF4(&a9);
  v13 = sub_18005D03C((unsigned int)&a9, (unsigned int)&v21, a2, a3, a4, (__int64)&a5, (__int64)&a6, (__int64)&a7);
  v14 = v13;
  if ( v13 < 0 )
  {
    v18 = (unsigned int)v13;
    v19 = 292LL;
LABEL_9:
    sub_1800E45D0(retaddr, v19, "shell\\twinui\\multitaskingview\\lib\\scrollviewerhostelement.cpp", v18);
    goto LABEL_5;
  }
  v15 = *(__int64 (__fastcall **)(_QWORD *, void *, _QWORD *))*a9;
  if ( (char *)v15 == (char *)sub_180090C50 )
    v16 = sub_180090C50(a9, &unk_1805EEBE0, v9);
  else
    v16 = v15(a9, &unk_1805EEBE0, v9);
  v14 = v16;
  if ( v16 < 0 )
  {
    v18 = (unsigned int)v16;
    v19 = 293LL;
    goto LABEL_9;
  }
LABEL_5:
  sub_18005CFF4(&a9);
  return v14;
}
