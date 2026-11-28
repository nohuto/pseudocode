/*
 * XREFs of sub_1800A2074 @ 0x1800A2074
 * Callers:
 *     sub_18000D3C0 @ 0x18000D3C0 (sub_18000D3C0.c)
 *     sub_180047A50 @ 0x180047A50 (sub_180047A50.c)
 *     sub_1800ACBB0 @ 0x1800ACBB0 (sub_1800ACBB0.c)
 *     sub_1801098E0 @ 0x1801098E0 (sub_1801098E0.c)
 *     sub_18028EFE0 @ 0x18028EFE0 (sub_18028EFE0.c)
 *     sub_1802A61D0 @ 0x1802A61D0 (sub_1802A61D0.c)
 * Callees:
 *     sub_18000CC80 @ 0x18000CC80 (sub_18000CC80.c)
 *     sub_18000CFD0 @ 0x18000CFD0 (sub_18000CFD0.c)
 *     sub_18000EA60 @ 0x18000EA60 (sub_18000EA60.c)
 *     sub_18000EC70 @ 0x18000EC70 (sub_18000EC70.c)
 *     sub_18009FB40 @ 0x18009FB40 (sub_18009FB40.c)
 *     sub_18009FEE4 @ 0x18009FEE4 (sub_18009FEE4.c)
 *     sub_1800A35D0 @ 0x1800A35D0 (sub_1800A35D0.c)
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800A3DF8 @ 0x1800A3DF8 (sub_1800A3DF8.c)
 *     sub_1800A4E84 @ 0x1800A4E84 (sub_1800A4E84.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_1800CEB98 @ 0x1800CEB98 (sub_1800CEB98.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801088F0 @ 0x1801088F0 (sub_1801088F0.c)
 *     sub_1801089B0 @ 0x1801089B0 (sub_1801089B0.c)
 *     sub_18010E1F0 @ 0x18010E1F0 (sub_18010E1F0.c)
 *     sub_18010E364 @ 0x18010E364 (sub_18010E364.c)
 *     sub_18011E1C8 @ 0x18011E1C8 (sub_18011E1C8.c)
 *     sub_180134CE0 @ 0x180134CE0 (sub_180134CE0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     free @ 0x18014AB54 (free.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E105C @ 0x1801E105C (sub_1801E105C.c)
 *     sub_1801E5830 @ 0x1801E5830 (sub_1801E5830.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800A2074(__int64 a1, int a2)
{
  __int64 v4; // rcx
  __int64 v5; // r15
  int v6; // ecx
  __int64 (__fastcall *v7)(_QWORD, __int64); // rbx
  int v8; // eax
  unsigned int v9; // ebx
  unsigned int v10; // r12d
  PCWSTR v11; // rbx
  PCWSTR v12; // rax
  __int64 v13; // r10
  int v14; // eax
  int v15; // eax
  void (__fastcall *v16)(_QWORD, __int64); // rdi
  __int64 v18; // r10
  volatile signed __int32 *v19; // rdi
  int v20; // [rsp+38h] [rbp-D0h] BYREF
  int v21; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v22; // [rsp+40h] [rbp-C8h] BYREF
  PCWSTR StringRawBuffer; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v24; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+68h] [rbp-A0h]
  _QWORD v28[3]; // [rsp+70h] [rbp-98h] BYREF
  __int64 (__fastcall **v29)(); // [rsp+88h] [rbp-80h] BYREF
  char v30[24]; // [rsp+90h] [rbp-78h] BYREF
  int v31; // [rsp+A8h] [rbp-60h]
  __int64 v32; // [rsp+B8h] [rbp-50h]
  int v33; // [rsp+C0h] [rbp-48h]
  char v34[32]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v35; // [rsp+E8h] [rbp-20h]
  void *Block; // [rsp+100h] [rbp-8h]
  char v37; // [rsp+108h] [rbp+0h]
  char v38[168]; // [rsp+118h] [rbp+10h] BYREF
  volatile signed __int32 *v39; // [rsp+1C0h] [rbp+B8h]
  char v40[32]; // [rsp+1C8h] [rbp+C0h] BYREF
  char v41[16]; // [rsp+1E8h] [rbp+E0h] BYREF
  char v42[16]; // [rsp+1F8h] [rbp+F0h] BYREF
  int *v43; // [rsp+208h] [rbp+100h]
  int v44; // [rsp+210h] [rbp+108h]
  int v45; // [rsp+214h] [rbp+10Ch]
  __int64 *v46; // [rsp+218h] [rbp+110h]
  int v47; // [rsp+220h] [rbp+118h]
  int v48; // [rsp+224h] [rbp+11Ch]
  void *retaddr; // [rsp+260h] [rbp+158h]

  v28[1] = -2LL;
  v24 = a1;
  sub_1800CEB98(&v26, &v24);
  v4 = *(_QWORD *)(a1 + 32);
  if ( v4 )
  {
    v5 = sub_18011E1C8(v4);
    v22 = v5;
  }
  else
  {
    v5 = 0LL;
    v22 = 0LL;
  }
  v21 = *(_DWORD *)(a1 + 48);
  v28[0] = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 16), 0LL);
  StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 8), 0LL);
  sub_18010E1F0(
    (unsigned int)&v29,
    (unsigned int)&StringRawBuffer,
    (unsigned int)v28,
    (unsigned int)&v21,
    (__int64)&v22);
  sub_18009FEE4(a1);
  v6 = *(_DWORD *)(a1 + 48);
  if ( !v6 )
  {
    if ( *(_DWORD *)(a1 + 72) != 1 )
    {
LABEL_47:
      sub_1800A3830(&v29, 0LL);
LABEL_19:
      v9 = 0;
      goto LABEL_20;
    }
LABEL_46:
    *(_QWORD *)(a1 + 72) = 0LL;
    goto LABEL_47;
  }
  if ( v6 == 1 )
    goto LABEL_46;
  v7 = *(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 48LL);
  if ( (char *)v7 == (char *)sub_18000CC80 )
  {
    v8 = sub_18000CC80(*(_QWORD *)(a1 + 88));
  }
  else if ( v7 == sub_18000EC70 )
  {
    v8 = sub_18000EC70(*(_QWORD *)(a1 + 88), a1);
  }
  else if ( v7 == sub_1801089B0 )
  {
    v8 = sub_1801089B0(*(_QWORD *)(a1 + 88), a1);
  }
  else
  {
    v8 = v7(*(_QWORD *)(a1 + 88), a1);
  }
  v9 = v8;
  if ( v8 >= 0 )
  {
    if ( *(_QWORD *)(a1 + 32) && *(_DWORD *)(a1 + 48) == 2 )
    {
      *(_DWORD *)(a1 + 48) = 1;
      v10 = 1;
      if ( a2 == 1 )
      {
        v10 = 4;
        v20 = 1;
        v11 = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 16), 0LL);
        v12 = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 8), 0LL);
        v13 = *(_QWORD *)(v32 + 40);
        if ( *(_DWORD *)v13 > 5u
          && (*(_QWORD *)(v13 + 16) & 0x200000000000LL) != 0
          && (*(_QWORD *)(v13 + 24) & 0x200000000000LL) == *(_QWORD *)(v13 + 24) )
        {
          sub_1800C7728(v41, v12);
          sub_1800C7728(v42, v11);
          v43 = &v20;
          v44 = 4;
          v45 = 0;
          v25 = v5;
          v46 = &v25;
          v47 = 8;
          v48 = 0;
          sub_1800AEDB0(v18, &unk_180643A8D, v32 + 8, 0LL, 6, v40);
        }
      }
      v14 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 24) + 24LL))(*(_QWORD *)(a1 + 24), 1LL);
      if ( v14 < 0 )
        sub_180145174(
          retaddr,
          1116LL,
          "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
          (unsigned int)v14);
      v15 = sub_180134CE0(a1 + 80, *(_QWORD *)(a1 + 32), v10);
      if ( v15 < 0 )
        sub_180145174(
          retaddr,
          1117LL,
          "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
          (unsigned int)v15);
    }
    sub_18010E364(&v29, *(unsigned int *)(a1 + 48));
    v16 = *(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 80LL);
    if ( (char *)v16 == (char *)sub_18000CFD0 )
    {
      sub_18000CFD0(*(_BYTE **)(a1 + 88));
    }
    else if ( (char *)v16 == (char *)sub_1801088F0 )
    {
      sub_1801088F0(*(_QWORD *)(a1 + 88), a1);
    }
    else if ( (char *)v16 == (char *)sub_18000EA60 )
    {
      sub_18000EA60(*(_QWORD *)(a1 + 88));
    }
    else
    {
      v16(*(_QWORD *)(a1 + 88), a1);
    }
    goto LABEL_19;
  }
  sub_1800E45D0(retaddr, 1101LL, "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp", (unsigned int)v8);
LABEL_20:
  v29 = off_18060B3D8;
  sub_1800A35D0(&v29);
  if ( v39 )
  {
    if ( _InterlockedExchangeAdd(v39, 0xFFFFFFFF) == 1 )
    {
      v19 = v39;
      if ( v39 )
      {
        sub_1801E105C(v39 + 2);
        operator delete((void *)v19);
      }
    }
    v39 = 0LL;
  }
  sub_1800A3DF8(v38);
  if ( v37 )
  {
    free(Block);
    v37 = 0;
  }
  Block = 0LL;
  if ( v33 == 1 )
  {
    v33 = 2;
    sub_1801E5830(v35, v34);
  }
  v33 = 3;
  if ( v31 )
    sub_1800A4E84(v30);
  if ( (_BYTE)v27 )
  {
    LOBYTE(v27) = 0;
    sub_18009FB40(v26, 1);
  }
  return v9;
}
