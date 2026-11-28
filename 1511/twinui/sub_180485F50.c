/*
 * XREFs of sub_180485F50 @ 0x180485F50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18012B434 @ 0x18012B434 (sub_18012B434.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180479AA0 @ 0x180479AA0 (sub_180479AA0.c)
 *     sub_18047C5DC @ 0x18047C5DC (sub_18047C5DC.c)
 *     sub_18047C830 @ 0x18047C830 (sub_18047C830.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180485F50(__int64 a1, __int64 a2)
{
  int v4; // eax
  int v5; // ebx
  int v6; // edx
  int v7; // edx
  int v8; // r9d
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  int v11; // [rsp+60h] [rbp+18h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp+20h] BYREF

  ppv = 0LL;
  sub_18012B434((volatile signed __int32 **)&ppv);
  v4 = CoCreateInstance(&stru_1806A69D0, 0LL, 3u, &stru_1805EEB80, &ppv);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 894;
LABEL_15:
    v8 = v4;
    goto LABEL_16;
  }
  v7 = **(_DWORD **)(a1 + 416);
  if ( !v7 )
  {
    v4 = sub_18047C5DC(a1, (__int64)ppv);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 899;
      goto LABEL_15;
    }
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 40) + 96LL))(a1 + 40);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 902;
      goto LABEL_15;
    }
    goto LABEL_13;
  }
  if ( v7 != 1 )
    goto LABEL_13;
  v5 = sub_18047C830(a1, (__int64)ppv);
  v11 = v5;
  sub_180479AA0(&v11);
  if ( v5 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 40) + 96LL))(a1 + 40);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 912;
      goto LABEL_15;
    }
LABEL_13:
    v4 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, __int64))ppv)(ppv, &stru_18061F928, a2);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v5 = 0;
      goto LABEL_18;
    }
    v6 = 922;
    goto LABEL_15;
  }
  v8 = v5;
  v6 = 909;
LABEL_16:
  sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v8);
LABEL_18:
  sub_18012B434((volatile signed __int32 **)&ppv);
  return (unsigned int)v5;
}
