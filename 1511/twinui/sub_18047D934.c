/*
 * XREFs of sub_18047D934 @ 0x18047D934
 * Callers:
 *     sub_180486550 @ 0x180486550 (sub_180486550.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18047D738 @ 0x18047D738 (sub_18047D738.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18047D934(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = 0LL;
  sub_180008184(&v7);
  v2 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(*(_QWORD *)(a1 + 416) + 32LL))(
         *(_QWORD *)(*(_QWORD *)(a1 + 416) + 32LL),
         &stru_180623108,
         &v7);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v2 = sub_18047D738(a1, v7);
    v3 = v2;
    if ( v2 >= 0 )
    {
      v3 = 0;
      goto LABEL_7;
    }
    v4 = 1409;
  }
  else
  {
    v4 = 1408;
  }
  sub_1800E45D0((int)retaddr, v4, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v2);
LABEL_7:
  sub_180008184(&v7);
  return v3;
}
