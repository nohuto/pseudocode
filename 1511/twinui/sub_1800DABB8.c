/*
 * XREFs of sub_1800DABB8 @ 0x1800DABB8
 * Callers:
 *     sub_1800DA5EC @ 0x1800DA5EC (sub_1800DA5EC.c)
 * Callees:
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800C00A0 @ 0x1800C00A0 (sub_1800C00A0.c)
 *     sub_1800C08C0 @ 0x1800C08C0 (sub_1800C08C0.c)
 *     sub_1800DA714 @ 0x1800DA714 (sub_1800DA714.c)
 *     sub_1800DA734 @ 0x1800DA734 (sub_1800DA734.c)
 *     sub_1800DAAC0 @ 0x1800DAAC0 (sub_1800DAAC0.c)
 *     sub_1800DACF4 @ 0x1800DACF4 (sub_1800DACF4.c)
 *     sub_1800DB1CC @ 0x1800DB1CC (sub_1800DB1CC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800DABB8(__int64 a1, __int64 *a2, __int64 a3)
{
  int (__fastcall ****v3)(_QWORD, void *, __int64 *); // r14
  char v6; // bl
  __int64 v7; // rax
  int (__fastcall ***v8)(_QWORD, void *, __int64 *); // rcx
  bool v9; // bl
  HWND v10; // rax
  int (__fastcall ***v11)(_QWORD, void *, __int64 *); // rcx
  char v12; // bl
  __int64 v13; // rax
  int v14; // eax
  unsigned int v15; // ebx
  _DWORD *(__fastcall *v16)(__int64, _DWORD *); // rbx
  __int64 v18; // r9
  __int64 v19; // rdx
  _DWORD v20[4]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v21[2]; // [rsp+30h] [rbp-38h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  v3 = (int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 32);
  sub_1800C08C0((__int64 *)(a1 + 32), a3);
  sub_1800B55AC((__int64 *)(a1 + 24), (__int64)a2);
  v6 = 0;
  v7 = sub_1800C00A0(*v3);
  if ( v7 )
    v6 = sub_1800DACF4(v7);
  v8 = *v3;
  *(_BYTE *)(a1 + 16) = v6;
  v9 = 0;
  v10 = (HWND)sub_1800C00A0(v8);
  if ( v10 )
    v9 = (GetWindowLongPtrW(v10, -16) & 0x20000) != 0;
  v11 = *v3;
  *(_BYTE *)(a1 + 17) = v9;
  v12 = 0;
  v13 = sub_1800C00A0(v11);
  if ( v13 )
    v12 = sub_1800DB1CC(v13);
  v21[0] = 0LL;
  v21[1] = 0LL;
  *(_BYTE *)(a1 + 18) = v12;
  v14 = (*(__int64 (__fastcall **)(__int64 *, _QWORD *))(*a2 + 88))(a2, v21);
  v15 = v14;
  if ( v14 < 0 )
  {
    v18 = (unsigned int)v14;
    v19 = 64LL;
  }
  else
  {
    v16 = *(_DWORD *(__fastcall **)(__int64, _DWORD *))(*(_QWORD *)a1 + 48LL);
    if ( v16 == sub_1800DAAC0 )
      sub_1800DAAC0(a1, v20);
    else
      v16(a1, v20);
    if ( !sub_1800DA714(v20) )
    {
      *(_DWORD *)(a1 + 40) = sub_1800DA734(v20, a2);
      return 0LL;
    }
    v15 = -2147418113;
    v19 = 67LL;
    v18 = 2147549183LL;
  }
  sub_1800E45D0(retaddr, v19, "shell\\twinui\\snapcomponent\\lib\\snappedwindow.cpp", v18);
  return v15;
}
