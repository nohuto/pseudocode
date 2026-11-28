/*
 * XREFs of sub_1801093F0 @ 0x1801093F0
 * Callers:
 *     sub_1800A17CC @ 0x1800A17CC (sub_1800A17CC.c)
 * Callees:
 *     sub_1800A2958 @ 0x1800A2958 (sub_1800A2958.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011E1C8 @ 0x18011E1C8 (sub_18011E1C8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801093F0(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdi
  HWND v7; // rax
  int v9; // edx
  int v10; // r9d
  _QWORD v11[2]; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v4 = sub_1800A2958(a1 + 16);
  v5 = v4;
  if ( v4 < 0 )
  {
    v9 = 1087;
LABEL_9:
    v10 = v4;
    goto LABEL_11;
  }
  v6 = *(_QWORD *)(a1 + 40);
  if ( v6 )
  {
    v11[0] = 0x100000001LL;
    v11[1] = 0x100000001LL;
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v6 + 32LL))(v6, v11);
    v5 = v4;
    if ( v4 < 0 )
    {
      v9 = 1092;
      goto LABEL_9;
    }
  }
  v7 = (HWND)sub_18011E1C8(*(_QWORD *)(a2 + 32));
  if ( !v7 || SetPropW(v7, L"UIA_WindowPatternEnabled", HANDLE_FLAG_INHERIT) )
    return 0LL;
  v5 = -2147467259;
  v9 = 1105;
  v10 = -2147467259;
LABEL_11:
  sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp", v10);
  return v5;
}
