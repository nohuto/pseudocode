/*
 * XREFs of sub_18052A670 @ 0x18052A670
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B1FF8 @ 0x1800B1FF8 (sub_1800B1FF8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18052A670(__int64 a1, HWND a2, __int128 *a3)
{
  unsigned int v6; // ebx
  int v7; // edx
  int v8; // r9d
  int v9; // eax
  __int64 *v10; // rsi
  __int64 v11; // rbx
  ULONGLONG TickCount64; // rdi
  int v13; // eax
  RTL_SRWLOCK *v15[2]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v16; // [rsp+30h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  DWORD dwProcessId; // [rsp+68h] [rbp+10h] BYREF
  DWORD v19; // [rsp+78h] [rbp+20h] BYREF

  if ( !a2 )
  {
    v6 = -2147024809;
    v7 = 93;
LABEL_3:
    v8 = v6;
LABEL_4:
    sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapi.cpp", v8);
    return v6;
  }
  dwProcessId = 0;
  GetWindowThreadProcessId(a2, &dwProcessId);
  v9 = sub_1800B1FF8(0LL, &v19);
  v6 = v9;
  if ( v9 < 0 )
  {
    v8 = v9;
    v7 = 99;
    goto LABEL_4;
  }
  if ( dwProcessId != v19 )
  {
    v6 = -2147024891;
    v7 = 102;
    goto LABEL_3;
  }
  (*(void (__fastcall **)(_QWORD, RTL_SRWLOCK **))(**(_QWORD **)(a1 + 80) + 32LL))(*(_QWORD *)(a1 + 80), v15);
  v10 = *(__int64 **)(a1 + 72);
  v11 = *v10;
  v16 = *a3;
  TickCount64 = GetTickCount64();
  v13 = (*(__int64 (__fastcall **)(__int64 *, HWND, __int128 *, ULONGLONG))(v11 + 32))(v10, a2, &v16, TickCount64);
  v6 = v13;
  if ( v13 < 0 )
    sub_1800E45D0((int)retaddr, 105, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapi.cpp", v13);
  sub_180133920(v15);
  return v6;
}
