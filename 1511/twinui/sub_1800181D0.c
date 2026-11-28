/*
 * XREFs of sub_1800181D0 @ 0x1800181D0
 * Callers:
 *     sub_18001B370 @ 0x18001B370 (sub_18001B370.c)
 * Callees:
 *     sub_180018694 @ 0x180018694 (sub_180018694.c)
 *     sub_18003B3B8 @ 0x18003B3B8 (sub_18003B3B8.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801380D4 @ 0x1801380D4 (sub_1801380D4.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E0914 @ 0x1801E0914 (sub_1801E0914.c)
 *     unknown_libname_158 @ 0x1801E11EC (unknown_libname_158.c)
 */

__int64 __fastcall sub_1800181D0(__int64 a1, char a2)
{
  _QWORD *v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  __int128 v7; // xmm6
  int *v8; // rdx
  int v9; // eax
  HWND v10; // rcx
  int v11; // eax
  _BYTE v13[16]; // [rsp+40h] [rbp-58h] BYREF
  __int128 v14; // [rsp+50h] [rbp-48h] BYREF
  __int128 v15; // [rsp+60h] [rbp-38h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]

  sub_1800D466C(a1 + 32, v13);
  if ( (unsigned int)unknown_libname_158(a1 + 56) == -1 || !*(_QWORD *)(a1 + 24) )
    goto LABEL_15;
  if ( (a2 & 0x10) == 0 )
  {
LABEL_10:
    if ( *(_QWORD *)(a1 + 104) && (a2 & 1) != 0 )
    {
      *(_QWORD *)&v15 = 0LL;
      v11 = sub_18003B3B8(a1 + 104, &v15);
      v6 = v11;
      if ( v11 < 0 )
      {
        sub_1800E45D0(retaddr, 162LL, "shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp", (unsigned int)v11);
        sub_1800CE624(&v15);
        goto LABEL_16;
      }
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v15 + 32LL))(v15);
      sub_1800CE624(&v15);
    }
LABEL_15:
    v6 = 0;
    goto LABEL_16;
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)*v4 + 88LL))(*v4, &v15);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = v15;
    v14 = v15;
    if ( !(unsigned __int8)sub_1801380D4(&v14, a1 + 124) )
    {
      *(_OWORD *)v8 = v7;
      SetWindowPos(*(HWND *)(a1 + 24), 0LL, *v8, *(_DWORD *)(a1 + 128), v8[2] - *v8, v8[3] - v8[1], 0x14u);
      if ( *(_BYTE *)(a1 + 120) )
      {
        v9 = sub_180018694(a1 - 64);
        if ( v9 < 0 )
        {
          sub_180145174(retaddr, 151LL, "shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp", (unsigned int)v9);
          v10 = *(HWND *)(a1 + 24);
          *(_BYTE *)(a1 + 120) = 0;
          ShowWindow(v10, 0);
        }
      }
    }
    goto LABEL_10;
  }
  sub_1800E45D0(retaddr, 146LL, "shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp", (unsigned int)v5);
LABEL_16:
  sub_1801E0914(v13);
  return v6;
}
