/*
 * XREFs of sub_1802A7620 @ 0x1802A7620
 * Callers:
 *     sub_1802A54FC @ 0x1802A54FC (sub_1802A54FC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802A7620(__int64 a1, __int64 a2)
{
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  int v6; // edx
  LPVOID v7; // rdi
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  LPVOID ppv; // [rsp+70h] [rbp+18h] BYREF

  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v4 = CoCreateInstance(&stru_1805EF440, 0LL, 0x404u, &stru_1805EF450, &ppv);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v7 = ppv;
    sub_180008184((__int64 *)(a1 + 48));
    v4 = (*(__int64 (__fastcall **)(LPVOID, const GUID *, const IID *, __int64))(*(_QWORD *)v7 + 24LL))(
           v7,
           &stru_1805F6BB8,
           &stru_1805F6BC8,
           a1 + 48);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(a1 + 48) + 24LL))(
             *(_QWORD *)(a1 + 48),
             a1,
             1LL,
             a1 + 56);
      v5 = v4;
      if ( v4 >= 0 )
      {
        *(_QWORD *)(a1 + 40) = a2;
        v5 = 0;
        goto LABEL_9;
      }
      v6 = 469;
    }
    else
    {
      v6 = 467;
    }
  }
  else
  {
    v6 = 466;
  }
  sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp", v4);
LABEL_9:
  sub_180008184((__int64 *)&ppv);
  return v5;
}
