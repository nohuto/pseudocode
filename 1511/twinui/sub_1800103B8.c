/*
 * XREFs of sub_1800103B8 @ 0x1800103B8
 * Callers:
 *     sub_18001029C @ 0x18001029C (sub_18001029C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800103B8(_QWORD *a1)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  LPVOID v4; // rdi
  int v5; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp+10h] BYREF

  if ( *a1 )
    return 0LL;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v2 = CoCreateInstance(&rclsid, 0LL, 4u, &stru_180608DF8, &ppv);
  v3 = v2;
  if ( v2 < 0 )
  {
    sub_1800E45D0(retaddr, 33LL, "shell\\twinui\\experiencemanagers\\lib\\lightdismisshelper.cpp", (unsigned int)v2);
  }
  else
  {
    v8 = 0LL;
    v4 = ppv;
    sub_1800CE624(&v8);
    v5 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v4 + 24LL))(v4, &v8);
    v3 = v5;
    if ( v5 < 0 )
    {
      sub_1800E45D0(retaddr, 40LL, "shell\\twinui\\experiencemanagers\\lib\\lightdismisshelper.cpp", (unsigned int)v5);
    }
    else
    {
      if ( !*a1 )
      {
        *a1 = v8;
        v8 = 0LL;
      }
      v3 = 0;
    }
    sub_1800CE624(&v8);
  }
  sub_180008184((__int64 *)&ppv);
  return v3;
}
