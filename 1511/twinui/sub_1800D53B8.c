/*
 * XREFs of sub_1800D53B8 @ 0x1800D53B8
 * Callers:
 *     sub_1800D3D10 @ 0x1800D3D10 (sub_1800D3D10.c)
 *     sub_1800D5130 @ 0x1800D5130 (sub_1800D5130.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_1800D54C0 @ 0x1800D54C0 (sub_1800D54C0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180112850 @ 0x180112850 (sub_180112850.c)
 *     sub_1801319A4 @ 0x1801319A4 (sub_1801319A4.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805146D4 @ 0x1805146D4 (sub_1805146D4.c)
 */

__int64 __fastcall sub_1800D53B8(__int64 a1)
{
  IUnknown **v2; // rax
  HRESULT Service; // ebx
  int v4; // eax
  int v5; // eax
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // [rsp+40h] [rbp-28h] BYREF
  char v10; // [rsp+48h] [rbp-20h]
  void *retaddr; // [rsp+68h] [rbp+0h]
  RTL_SRWLOCK *v12; // [rsp+70h] [rbp+8h] BYREF
  volatile signed __int32 *v13; // [rsp+78h] [rbp+10h] BYREF

  v9 = a1;
  v10 = 1;
  sub_1800D466C((RTL_SRWLOCK *)(a1 + 96), &v12);
  sub_180008184((__int64 *)(a1 + 120));
  v2 = (IUnknown **)sub_180112850(a1, &v13);
  Service = IUnknown_QueryService(*v2, &stru_1805F6A78, &stru_1805F6A88, (void **)(a1 + 120));
  sub_1800B27BC(&v13);
  if ( Service < 0 )
  {
    v7 = (unsigned int)Service;
    v8 = 386LL;
LABEL_8:
    sub_1800E45D0(retaddr, v8, "shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp", v7);
    sub_180133920(&v12);
LABEL_10:
    v10 = 0;
    sub_1805146D4(&v9);
    return (unsigned int)Service;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 120) + 88LL))(*(_QWORD *)(a1 + 120), a1 + 188);
  Service = v4;
  if ( v4 < 0 )
  {
    v7 = (unsigned int)v4;
    v8 = 387LL;
    goto LABEL_8;
  }
  SetWindowPos(
    *(HWND *)(a1 + 88),
    0LL,
    *(_DWORD *)(a1 + 188),
    *(_DWORD *)(a1 + 192),
    *(_DWORD *)(a1 + 196) - *(_DWORD *)(a1 + 188),
    *(_DWORD *)(a1 + 200) - *(_DWORD *)(a1 + 192),
    0x14u);
  sub_180133920(&v12);
  sub_1801319A4();
  v5 = sub_1800D54C0(a1 + 64);
  Service = v5;
  if ( v5 < 0 )
  {
    sub_1800E45D0(retaddr, 392LL, "shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp", (unsigned int)v5);
    goto LABEL_10;
  }
  return 0;
}
