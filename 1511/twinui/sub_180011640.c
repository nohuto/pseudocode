/*
 * XREFs of sub_180011640 @ 0x180011640
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004975C @ 0x18004975C (sub_18004975C.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_1800DB768 @ 0x1800DB768 (sub_1800DB768.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180011640(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // rdx
  void *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF
  __int64 v12; // [rsp+58h] [rbp+10h]
  __int64 v13; // [rsp+60h] [rbp+18h] BYREF
  __int64 v14; // [rsp+68h] [rbp+20h] BYREF

  v13 = a3;
  v12 = a2;
  *a4 = 0LL;
  v11 = 0LL;
  v14 = *(_QWORD *)(a1 - 56);
  sub_1800D9E60(&v11);
  v6 = sub_18004975C(&v11, &v14, &v13);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = 253LL;
LABEL_7:
    sub_1800E45D0(retaddr, v9, "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp", (unsigned int)v6);
    goto LABEL_4;
  }
  v6 = sub_1800DB768(a1 - 64, v12, v11, a4);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = 254LL;
    goto LABEL_7;
  }
  v7 = 0;
LABEL_4:
  sub_1800D9E60(&v11);
  return v7;
}
