/*
 * XREFs of sub_1804352E0 @ 0x1804352E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18042DB80 @ 0x18042DB80 (sub_18042DB80.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804352E0(__int64 a1)
{
  volatile signed __int32 **v1; // rax
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF
  __int64 *v9; // [rsp+50h] [rbp+18h]

  v7 = 0LL;
  v9 = &v8;
  v1 = (volatile signed __int32 **)sub_180034DFC(&v8, (_QWORD *)(a1 + 160));
  v2 = sub_18042DB80(v1, &v7);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 56LL))(v7);
    v3 = v2;
    if ( v2 >= 0 )
    {
      v3 = 0;
      goto LABEL_7;
    }
    v4 = 258;
  }
  else
  {
    v4 = 257;
  }
  sub_1800E45D0((int)retaddr, v4, (int)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp", v2);
LABEL_7:
  sub_180008184(&v7);
  return v3;
}
