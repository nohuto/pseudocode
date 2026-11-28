/*
 * XREFs of sub_1800E2208 @ 0x1800E2208
 * Callers:
 *     sub_18003E200 @ 0x18003E200 (sub_18003E200.c)
 *     sub_1800E3840 @ 0x1800E3840 (sub_1800E3840.c)
 *     sub_1804E2060 @ 0x1804E2060 (sub_1804E2060.c)
 *     sub_1804E2340 @ 0x1804E2340 (sub_1804E2340.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800C00A0 @ 0x1800C00A0 (sub_1800C00A0.c)
 *     sub_1800E1770 @ 0x1800E1770 (sub_1800E1770.c)
 *     sub_1800E1D20 @ 0x1800E1D20 (sub_1800E1D20.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800E2208(__int64 a1, int (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  __int64 (__fastcall *v7)(RTL_SRWLOCK *); // rdi
  unsigned int v8; // eax
  unsigned int v9; // ebx
  HWND v10; // rax
  int v11; // r9d
  __int64 v13; // r9
  __int64 v14; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]
  RTL_SRWLOCK *v16; // [rsp+50h] [rbp+18h] BYREF
  __int64 (__fastcall ***v17)(_QWORD, _DWORD *, RTL_SRWLOCK **); // [rsp+58h] [rbp+20h] BYREF

  v17 = 0LL;
  sub_180008184((__int64 *)&v17);
  v4 = sub_1800E1D20(a1, a2, &v17);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_1800E45D0(retaddr, 843LL, "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp", (unsigned int)v4);
    goto LABEL_9;
  }
  v16 = 0LL;
  sub_180008184((__int64 *)&v16);
  v6 = (**v17)(v17, dword_180614E78, &v16);
  v5 = v6;
  if ( v6 < 0 )
  {
    v13 = (unsigned int)v6;
    v14 = 847LL;
  }
  else
  {
    v7 = (__int64 (__fastcall *)(RTL_SRWLOCK *))*((_QWORD *)v16->Ptr + 3);
    if ( v7 == sub_1800E1770 )
      v8 = sub_1800E1770(v16);
    else
      v8 = v7(v16);
    v9 = v8;
    v10 = (HWND)sub_1800C00A0(a2);
    if ( v10 )
    {
      if ( SetPropW(v10, L"ShellPositionerManager:PriorityList", (HANDLE)v9) )
        v5 = 0;
      else
        v5 = sub_180047FCC(
               (int)retaddr,
               857,
               (int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
               v11);
      goto LABEL_8;
    }
    v5 = -2147023728;
    v13 = 2147943568LL;
    v14 = 854LL;
  }
  sub_1800E45D0(retaddr, v14, "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp", v13);
LABEL_8:
  sub_180008184((__int64 *)&v16);
LABEL_9:
  sub_180008184((__int64 *)&v17);
  return v5;
}
