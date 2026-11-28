/*
 * XREFs of sub_1800A29F4 @ 0x1800A29F4
 * Callers:
 *     sub_1800A76B0 @ 0x1800A76B0 (sub_1800A76B0.c)
 * Callees:
 *     sub_1800A35D0 @ 0x1800A35D0 (sub_1800A35D0.c)
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800A3DF8 @ 0x1800A3DF8 (sub_1800A3DF8.c)
 *     sub_1800A4E84 @ 0x1800A4E84 (sub_1800A4E84.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010DC8C @ 0x18010DC8C (sub_18010DC8C.c)
 *     sub_18011E1C8 @ 0x18011E1C8 (sub_18011E1C8.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     free @ 0x18014AB54 (free.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E105C @ 0x1801E105C (sub_1801E105C.c)
 *     sub_1801E5830 @ 0x1801E5830 (sub_1801E5830.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800A29F4(__int64 a1)
{
  __int64 v2; // rcx
  HWND v3; // rbx
  HRESULT WindowAttribute; // eax
  int v5; // eax
  int v6; // ebx
  __int64 v8; // rdx
  volatile signed __int32 *v9; // rdi
  int pvAttribute; // [rsp+38h] [rbp-D0h] BYREF
  int pvAttribute_4; // [rsp+3Ch] [rbp-CCh] BYREF
  PCWSTR StringRawBuffer; // [rsp+40h] [rbp-C8h] BYREF
  PCWSTR v13; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v14[3]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 (__fastcall **v15)(); // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v16[24]; // [rsp+70h] [rbp-98h] BYREF
  int v17; // [rsp+88h] [rbp-80h]
  int v18; // [rsp+A0h] [rbp-68h]
  _BYTE v19[32]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v20; // [rsp+C8h] [rbp-40h]
  void *Block; // [rsp+E0h] [rbp-28h]
  char v22; // [rsp+E8h] [rbp-20h]
  _BYTE v23[168]; // [rsp+F8h] [rbp-10h] BYREF
  volatile signed __int32 *v24; // [rsp+1A0h] [rbp+98h]
  void *retaddr; // [rsp+1C0h] [rbp+B8h]

  v14[1] = -2LL;
  v2 = *(_QWORD *)(a1 + 32);
  if ( !v2 )
  {
    v6 = -2147418113;
    sub_1800E45D0(retaddr, 1033LL, "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp", 2147549183LL);
    return (unsigned int)v6;
  }
  v3 = (HWND)sub_18011E1C8(v2);
  v14[0] = v3;
  pvAttribute_4 = *(_DWORD *)(a1 + 48);
  StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 16), 0LL);
  v13 = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 8), 0LL);
  sub_18010DC8C(
    (unsigned int)&v15,
    (unsigned int)&v13,
    (unsigned int)&StringRawBuffer,
    (unsigned int)&pvAttribute_4,
    (__int64)v14);
  if ( !v3 )
  {
    v6 = -2147023496;
    v8 = 1041LL;
    goto LABEL_28;
  }
  pvAttribute = 0;
  WindowAttribute = DwmGetWindowAttribute(v3, 0xEu, &pvAttribute, 4u);
  if ( WindowAttribute >= 0 )
  {
    if ( pvAttribute )
      goto LABEL_5;
    v6 = -2147019873;
    v8 = 1042LL;
LABEL_28:
    sub_1800E45D0(retaddr, v8, "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp", (unsigned int)v6);
    goto LABEL_12;
  }
  sub_180145174(
    retaddr,
    1166LL,
    "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
    (unsigned int)WindowAttribute);
LABEL_5:
  if ( *(_DWORD *)(a1 + 80) )
  {
    *(_DWORD *)(a1 + 80) = 1;
LABEL_9:
    v6 = 0;
    goto LABEL_10;
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 32) + 120LL))(*(_QWORD *)(a1 + 32), 1LL);
  v6 = v5;
  if ( v5 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      96LL,
      "Shell\\twinui\\ExperienceManagers\\inc\\NavigationLevelOverrideHelper.h",
      (unsigned int)v5);
  }
  else
  {
    *(_DWORD *)(a1 + 84) = 1;
    v6 = 0;
  }
  if ( v6 >= 0 )
    goto LABEL_9;
  sub_1800E45D0(
    retaddr,
    110LL,
    "Shell\\twinui\\ExperienceManagers\\inc\\NavigationLevelOverrideHelper.h",
    (unsigned int)v6);
LABEL_10:
  if ( v6 < 0 )
  {
    v8 = 1043LL;
    goto LABEL_28;
  }
  sub_1800A3830(&v15, 0LL);
  v6 = 0;
LABEL_12:
  v15 = off_18060B390;
  sub_1800A35D0(&v15);
  if ( v24 )
  {
    if ( _InterlockedExchangeAdd(v24, 0xFFFFFFFF) == 1 )
    {
      v9 = v24;
      if ( v24 )
      {
        sub_1801E105C(v24 + 2);
        operator delete((void *)v9);
      }
    }
    v24 = 0LL;
  }
  sub_1800A3DF8(v23);
  if ( v22 )
  {
    free(Block);
    v22 = 0;
  }
  Block = 0LL;
  if ( v18 == 1 )
  {
    v18 = 2;
    sub_1801E5830(v20, v19);
  }
  v18 = 3;
  if ( v17 )
    sub_1800A4E84(v16);
  return (unsigned int)v6;
}
