/*
 * XREFs of sub_180512E80 @ 0x180512E80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004880C @ 0x18004880C (sub_18004880C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010D3A4 @ 0x18010D3A4 (sub_18010D3A4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180511ED4 @ 0x180511ED4 (sub_180511ED4.c)
 *     sub_180511F00 @ 0x180511F00 (sub_180511F00.c)
 *     sub_180512454 @ 0x180512454 (sub_180512454.c)
 *     sub_180512504 @ 0x180512504 (sub_180512504.c)
 *     sub_180512630 @ 0x180512630 (sub_180512630.c)
 *     sub_180513000 @ 0x180513000 (sub_180513000.c)
 *     sub_180516AE0 @ 0x180516AE0 (sub_180516AE0.c)
 */

__int64 __fastcall sub_180512E80(_QWORD *a1, _QWORD *a2)
{
  __int64 v2; // rdi
  int v4; // eax
  int v5; // ebx
  int v6; // edx
  __int64 v8; // rcx
  __int64 v9; // rbx
  _QWORD *v10; // rax
  unsigned int v11[4]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v12[40]; // [rsp+30h] [rbp-D0h] BYREF
  _UNKNOWN *retaddr; // [rsp+198h] [rbp+98h]

  v2 = (__int64)(a1 - 2);
  *(_QWORD *)v11 = *a2;
  *(_QWORD *)((char *)a1 + 116) = *(_QWORD *)v11;
  *(_QWORD *)v11 = *a2;
  v4 = sub_180512454((__int64)(a1 - 2));
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = sub_180512630(v2, v11);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v4 = sub_180512504(v2, (int *)v11);
      v5 = v4;
      if ( v4 >= 0 )
        goto LABEL_8;
      v6 = 292;
    }
    else
    {
      v6 = 291;
    }
  }
  else
  {
    v6 = 290;
  }
  sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\tabletmode\\lib\\appresizeview.cpp", v4);
LABEL_8:
  if ( v5 >= 0 )
  {
    if ( !a1[7] )
    {
      sub_180008184(a1 + 7);
      if ( (int)sub_180516AE0(v8, a1 + 7) >= 0 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)a1[7] + 48LL))(a1[7]);
    }
    v9 = a1[6];
    v10 = sub_18004880C();
    sub_18010D3A4((__int64)v12, v10[1], (__int64)"TMAppResize");
    v12[0] = off_18069D358;
    sub_180513000(v12, v9);
    sub_180511F00((__int64)(a1 + 16), (__int64)v12);
    sub_180511ED4(v12);
    return 0LL;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 149, (int)"shell\\twinui\\tabletmode\\lib\\appresizeview.cpp", v5);
    return (unsigned int)v5;
  }
}
