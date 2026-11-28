/*
 * XREFs of sub_180523DC0 @ 0x180523DC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801380D4 @ 0x1801380D4 (sub_1801380D4.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18052411C @ 0x18052411C (sub_18052411C.c)
 */

__int64 __fastcall sub_180523DC0(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rdi
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // edx
  __int128 v10; // xmm6
  int *v11; // rdx
  int v12; // eax
  __int64 v14; // [rsp+48h] [rbp-19h] BYREF
  int v15; // [rsp+50h] [rbp-11h] BYREF
  __int128 v16; // [rsp+58h] [rbp-9h] BYREF
  __int128 v17; // [rsp+68h] [rbp+7h] BYREF
  _UNKNOWN *retaddr; // [rsp+C0h] [rbp+5Fh]

  v3 = *(_QWORD *)(a1 + 48);
  v14 = 0LL;
  sub_180008184(&v14);
  v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 152LL))(v3, &v14);
  v8 = v7;
  if ( v7 >= 0 )
  {
    if ( v14 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a2 + 96LL))(a2, v14, &v15);
      v8 = v7;
      if ( v7 < 0 )
      {
        v9 = 153;
        goto LABEL_11;
      }
      if ( v15 && *(_QWORD *)(a1 + 24) && (a3 & 0x10) != 0 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a2 + 88LL))(a2, &v17);
        v8 = v7;
        if ( v7 < 0 )
        {
          v9 = 159;
          goto LABEL_11;
        }
        v10 = v17;
        v16 = v17;
        if ( !sub_1801380D4(&v16, (_DWORD *)(a1 + 80)) )
        {
          *(_OWORD *)v11 = v10;
          SetWindowPos(*(HWND *)(a1 + 24), 0LL, *v11, *(_DWORD *)(a1 + 84), v11[2] - *v11, v11[3] - v11[1], 0x14u);
          v12 = sub_18052411C(a1 - 8);
          if ( v12 < 0 )
          {
            sub_180145174((int)retaddr, 164, (int)"shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp", v12);
            ShowWindow(*(HWND *)(a1 + 24), 0);
          }
        }
      }
    }
    v8 = 0;
    goto LABEL_16;
  }
  v9 = 146;
LABEL_11:
  sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp", v7);
LABEL_16:
  sub_180008184(&v14);
  return v8;
}
