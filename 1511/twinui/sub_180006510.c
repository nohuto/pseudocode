/*
 * XREFs of sub_180006510 @ 0x180006510
 * Callers:
 *     sub_180004D64 @ 0x180004D64 (sub_180004D64.c)
 * Callees:
 *     sub_180005424 @ 0x180005424 (sub_180005424.c)
 *     sub_180006E0C @ 0x180006E0C (sub_180006E0C.c)
 *     sub_180007744 @ 0x180007744 (sub_180007744.c)
 *     sub_180007844 @ 0x180007844 (sub_180007844.c)
 *     sub_180007AAC @ 0x180007AAC (sub_180007AAC.c)
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005CBCC @ 0x18005CBCC (sub_18005CBCC.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     sub_1800CF278 @ 0x1800CF278 (sub_1800CF278.c)
 *     sub_1800D14D8 @ 0x1800D14D8 (sub_1800D14D8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FB90C @ 0x1800FB90C (sub_1800FB90C.c)
 *     sub_180110950 @ 0x180110950 (sub_180110950.c)
 *     sub_180111B70 @ 0x180111B70 (sub_180111B70.c)
 *     sub_180114274 @ 0x180114274 (sub_180114274.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180006510(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  int v13; // eax
  unsigned int v14; // ebx
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // ecx
  __int64 v19; // rsi
  __int64 (__fastcall *v20)(__int64, int *); // rbx
  int v21; // eax
  bool v22; // zf
  __int64 v23; // rbx
  __int64 v24; // rdi
  __int64 (__fastcall *v25)(__int64, __int64); // rsi
  int v26; // eax
  __int64 v28; // rdx
  __int64 v29; // r9
  _QWORD v30[5]; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  int v32; // [rsp+50h] [rbp+8h] BYREF

  v13 = sub_180114274(a1 + 16);
  v14 = v13;
  if ( v13 < 0 )
  {
    v28 = 366LL;
LABEL_24:
    v29 = (unsigned int)v13;
    goto LABEL_26;
  }
  v30[0] = a1;
  sub_180007844(a1 + 1496);
  v15 = sub_180007744(a1 + 1496, v30);
  v14 = v15;
  if ( v15 < 0 )
  {
    sub_1800E45D0(retaddr, 49LL, "shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h", (unsigned int)v15);
    v29 = v14;
    v28 = 369LL;
    goto LABEL_26;
  }
  sub_1800B27BC(a1 + 248);
  v16 = sub_180007AAC(a1 + 248);
  if ( v16 < 0 )
    sub_180145174(retaddr, 372LL, "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", (unsigned int)v16);
  sub_1800FB90C(a1 + 72, a2);
  sub_1800CE5C0(a1 + 80, a3);
  sub_1800D14D8(a1 + 88, a8);
  sub_1800CF278(a1 + 1536, a9);
  sub_180008134(a1 + 192, a4);
  sub_1800D14D8(a1 + 200, a5);
  sub_1800D14D8(a1 + 208, a7);
  sub_18005CBCC(0LL, a1 + 312);
  if ( !sub_180005424() )
    *(_DWORD *)(a1 + 884) = 0;
  if ( !dword_18075F274 )
  {
    dword_18075F274 = 1;
    v17 = SHCORE_123(L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer", L"MultitaskingViewDesktopList", 1LL);
    v18 = dword_18075F274;
    if ( !v17 )
      v18 = 2;
    dword_18075F274 = v18;
  }
  v19 = a6;
  v20 = *(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a6 + 24LL);
  if ( (char *)v20 == (char *)sub_180111B70 )
    v21 = sub_180111B70(a6, &v32);
  else
    v21 = v20(a6, &v32);
  v14 = v21;
  if ( v21 < 0 )
  {
    v29 = (unsigned int)v21;
    v28 = 402LL;
    goto LABEL_26;
  }
  v13 = sub_180006E0C(a1 + 1520, v19);
  v14 = v13;
  if ( v13 < 0 )
  {
    v28 = 403LL;
    goto LABEL_24;
  }
  v22 = v32 == 0;
  *(_DWORD *)(a1 + 1512) = 9;
  if ( v22 && dword_18075F274 == 1 )
    *(_DWORD *)(a1 + 1512) |= 2u;
  v23 = *(_QWORD *)(a1 + 80);
  v24 = a1 + 216;
  sub_180008184(v24);
  v25 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 32LL);
  if ( v25 == sub_180110950 )
    v26 = sub_180110950(v23, v24);
  else
    v26 = v25(v23, v24);
  v14 = v26;
  if ( v26 >= 0 )
    return 0LL;
  v29 = (unsigned int)v26;
  v28 = 412LL;
LABEL_26:
  sub_1800E45D0(retaddr, v28, "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", v29);
  return v14;
}
