/*
 * XREFs of sub_18047CDE0 @ 0x18047CDE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18047CDE0(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  int v3; // edx
  int v4; // r9d
  int v6; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  if ( !*(_QWORD *)(a1 + 392) )
  {
    v2 = -2147023728;
    v3 = 1139;
    v4 = -2147023728;
LABEL_3:
    sub_1800E45D0((int)retaddr, v3, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v4);
    return v2;
  }
  v6 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, _QWORD *))(a1 + 392))(
         *(_QWORD *)(a1 + 392),
         &stru_1805F5EB8,
         a2);
  v2 = v6;
  if ( v6 < 0 )
  {
    v4 = v6;
    v3 = 1140;
    goto LABEL_3;
  }
  return 0LL;
}
