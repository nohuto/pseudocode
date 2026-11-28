/*
 * XREFs of sub_180111C38 @ 0x180111C38
 * Callers:
 *     sub_18013A96C @ 0x18013A96C (sub_18013A96C.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_18005C068 @ 0x18005C068 (sub_18005C068.c)
 *     sub_1800AF7EC @ 0x1800AF7EC (sub_1800AF7EC.c)
 *     sub_1800C826C @ 0x1800C826C (sub_1800C826C.c)
 *     sub_1800C8454 @ 0x1800C8454 (sub_1800C8454.c)
 *     sub_1800C8560 @ 0x1800C8560 (sub_1800C8560.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180111430 @ 0x180111430 (sub_180111430.c)
 *     sub_1801114DC @ 0x1801114DC (sub_1801114DC.c)
 *     sub_1801119E0 @ 0x1801119E0 (sub_1801119E0.c)
 *     sub_180111BC0 @ 0x180111BC0 (sub_180111BC0.c)
 *     sub_180128CF0 @ 0x180128CF0 (sub_180128CF0.c)
 *     sub_1801319D0 @ 0x1801319D0 (sub_1801319D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_1801459D0 @ 0x1801459D0 (sub_1801459D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180111C38(__int64 a1)
{
  int v2; // eax
  int v3; // edi
  int v4; // r9d
  int *v5; // r14
  char v6; // di
  int v7; // eax
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, HANDLE *); // rsi
  int v10; // r9d
  int v11; // esi
  int v12; // eax
  bool v13; // al
  char v14; // cl
  int v15; // ecx
  int v16; // edx
  LPVOID v17; // rax
  __int64 v18; // rcx
  __int64 (__fastcall *v19)(__int64, unsigned int *); // rbx
  LPVOID v20; // rax
  __int64 v21; // rcx
  int v23; // r9d
  int v24; // edx
  int v25; // edx
  char v26; // [rsp+30h] [rbp-40h] BYREF
  DWORD ExitCode; // [rsp+34h] [rbp-3Ch] BYREF
  HANDLE hHandle; // [rsp+38h] [rbp-38h] BYREF
  int v29; // [rsp+40h] [rbp-30h] BYREF
  _OWORD v30[2]; // [rsp+48h] [rbp-28h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]

  v30[0] = stru_1805F5278;
  v30[1] = 0LL;
  v2 = sub_1800AF7EC((_QWORD *)(a1 + 32), v30, 1LL);
  v3 = v2;
  if ( v2 < 0 )
  {
    v23 = v2;
    v24 = 33;
    goto LABEL_29;
  }
  if ( !SHCreateThreadWithHandle(sub_180139B40, 0LL, 0x1000u, 0LL, &hHandle) )
  {
    v25 = 415;
LABEL_32:
    v3 = sub_180047FCC((int)retaddr, v25, (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp", v4);
LABEL_34:
    if ( v3 >= 0 )
      goto LABEL_5;
    v23 = v3;
    v24 = 34;
LABEL_29:
    sub_1800E45D0((int)retaddr, v24, (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp", v23);
    return (unsigned int)v3;
  }
  WaitForSingleObject(hHandle, 0xFFFFFFFF);
  if ( !GetExitCodeThread(hHandle, &ExitCode) )
  {
    v25 = 418;
    goto LABEL_32;
  }
  CloseHandle(hHandle);
  v3 = ExitCode;
  if ( (ExitCode & 0x80000000) != 0 )
  {
    sub_1800E45D0((int)retaddr, 420, (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp", ExitCode);
    goto LABEL_34;
  }
LABEL_5:
  v5 = (int *)(a1 + 160);
  v6 = 1;
  v26 = 1;
  if ( (int)sub_1801319D0((PVOID)(a1 + 160)) >= 0 )
  {
    sub_18005C068(L"TabletModeControllerInitialized", 1u, (bool *)&v26, 0LL);
    v6 = v26;
  }
  v7 = sub_180111430(a1);
  if ( v7 < 0 )
    sub_180145174(retaddr, 47LL, "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp", (unsigned int)v7);
  if ( v6 )
  {
    v8 = a1 + 80;
    v9 = *(__int64 (__fastcall **)(__int64, HANDLE *))(*(_QWORD *)(a1 + 80) + 56LL);
    if ( (char *)v9 == (char *)sub_1801119E0 )
      sub_1801119E0(v8, &hHandle);
    else
      v9(a1 + 80, &hHandle);
    v11 = 0;
    v29 = 0;
    v13 = 1;
    if ( (_DWORD)hHandle )
    {
      if ( (_DWORD)hHandle != 2
        || (v12 = sub_180128CF0(
                    -2147483647,
                    (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
                    (unsigned int)L"TabletMode",
                    v10,
                    (__int64)&v29),
            v11 = v29,
            v12 < 0)
        || !v29 )
      {
        v13 = 0;
      }
    }
    v14 = *(_BYTE *)(a1 + 648);
    if ( v14 && v13 )
    {
      *v5 = 1;
    }
    else
    {
      *v5 = 0;
      if ( v13 && !v14 )
        *(_DWORD *)(a1 + 704) = 5;
    }
    sub_1801114DC(a1, *v5, 8 - (*(_DWORD *)(a1 + 704) != 5));
    v15 = *v5;
    v16 = -(*(_DWORD *)(a1 + 704) != 5);
    *(_DWORD *)(a1 + 556) = *(_DWORD *)(a1 + 560);
    *(_DWORD *)(a1 + 564) = v16 + 8;
    *(_DWORD *)(a1 + 560) = v15 == 1;
    v17 = sub_1800C8560();
    if ( sub_1800C8618((__int64)v17) )
    {
      sub_1800C8560();
      sub_1800C826C(
        v18,
        *(_DWORD *)(a1 + 548),
        *(_DWORD *)(a1 + 552),
        *(_DWORD *)(a1 + 556),
        *(_DWORD *)(a1 + 560),
        *(_DWORD *)(a1 + 564));
    }
    v19 = *(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v8 + 48LL);
    if ( v19 == sub_180111BC0 )
      sub_180111BC0(v8, &ExitCode);
    else
      v19(v8, &ExitCode);
    v20 = sub_1800C8560();
    if ( sub_1800C8618((__int64)v20) )
    {
      sub_1800C8560();
      sub_1800C8454(v21, (int)hHandle, ExitCode, v11 != 0);
    }
    sub_1801459D0((unsigned int)*v5);
  }
  return 0LL;
}
