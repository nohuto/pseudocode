/*
 * XREFs of sub_180526760 @ 0x180526760
 * Callers:
 *     sub_1805268B0 @ 0x1805268B0 (sub_1805268B0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FC0EC @ 0x1800FC0EC (sub_1800FC0EC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180526310 @ 0x180526310 (sub_180526310.c)
 *     sub_180526550 @ 0x180526550 (sub_180526550.c)
 *     sub_1805275AC @ 0x1805275AC (sub_1805275AC.c)
 */

__int64 __fastcall sub_180526760(__int64 a1, volatile signed __int32 **a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdi
  int v6; // eax
  int v7; // edx
  volatile signed __int32 *v8; // rax
  volatile signed __int32 *v10[2]; // [rsp+20h] [rbp-178h] BYREF
  _QWORD v11[40]; // [rsp+30h] [rbp-168h] BYREF
  _UNKNOWN *retaddr; // [rsp+198h] [rbp+0h]

  sub_180526310(v11, (char)a2);
  if ( a2 )
    *a2 = 0LL;
  if ( !*(_DWORD *)(a1 + 112) )
  {
    v10[0] = 0LL;
    v5 = *(_QWORD *)(a1 + 48);
    sub_1800FC0EC(v10);
    v6 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v5 + 56LL))(v5, v10);
    v4 = v6;
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, volatile signed __int32 *))(**(_QWORD **)(a1 + 72) + 24LL))(
             *(_QWORD *)(a1 + 72),
             v10[0]);
      v4 = v6;
      if ( v6 >= 0 )
      {
        sub_1805275AC(v11, v10[0], *(_QWORD *)(a1 + 48));
        if ( a2 )
        {
          v8 = v10[0];
          v10[0] = 0LL;
          *a2 = v8;
        }
        v4 = 0;
        goto LABEL_13;
      }
      v7 = 256;
    }
    else
    {
      v7 = 255;
    }
    sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp", v6);
LABEL_13:
    sub_1800FC0EC(v10);
    goto LABEL_14;
  }
  v4 = -2147019873;
  sub_1800E45D0((int)retaddr, 252, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp", -2147019873);
LABEL_14:
  sub_180526550(v11);
  return v4;
}
