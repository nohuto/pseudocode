/*
 * XREFs of sub_180523B00 @ 0x180523B00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18052411C @ 0x18052411C (sub_18052411C.c)
 */

__int64 __fastcall sub_180523B00(__int64 a1)
{
  __int64 v2; // r14
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // r9d
  __int64 v7; // rdi
  int v8; // eax
  int v9; // edx
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v11; // [rsp+90h] [rbp+8h] BYREF

  if ( a1 )
    v2 = a1 + 8;
  else
    v2 = 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 80) + 24LL))(
         *(_QWORD *)(a1 + 80),
         v2,
         a1 + 104);
  v4 = v3;
  if ( v3 >= 0 )
  {
    CreateWindowInBand(136315008LL, L"FacadeWindow", 0LL, 0x80000000LL, 0, 0);
    if ( !*(_QWORD *)(a1 + 32) )
      return sub_180047FCC((int)retaddr, 108, (int)"shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp", v5);
    v11 = 0LL;
    v7 = *(_QWORD *)(a1 + 56);
    sub_180008184(&v11);
    v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 152LL))(v7, &v11);
    v4 = v8;
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 88LL))(v11, a1 + 88);
      v4 = v8;
      if ( v8 >= 0 )
      {
        SetWindowPos(
          *(HWND *)(a1 + 32),
          0LL,
          *(_DWORD *)(a1 + 88),
          *(_DWORD *)(a1 + 92),
          *(_DWORD *)(a1 + 96) - *(_DWORD *)(a1 + 88),
          *(_DWORD *)(a1 + 100) - *(_DWORD *)(a1 + 92),
          0x10u);
        v8 = sub_18052411C(a1);
        v4 = v8;
        if ( v8 >= 0 )
        {
          ShowWindow(*(HWND *)(a1 + 32), 8);
          v4 = 0;
          goto LABEL_16;
        }
        v9 = 115;
      }
      else
      {
        v9 = 112;
      }
    }
    else
    {
      v9 = 111;
    }
    sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp", v8);
LABEL_16:
    sub_180008184(&v11);
    return v4;
  }
  sub_1800E45D0((int)retaddr, 91, (int)"shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp", v3);
  return v4;
}
