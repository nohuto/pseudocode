/*
 * XREFs of sub_18043C214 @ 0x18043C214
 * Callers:
 *     sub_18043A438 @ 0x18043A438 (sub_18043A438.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180034474 @ 0x180034474 (sub_180034474.c)
 *     sub_18003461C @ 0x18003461C (sub_18003461C.c)
 *     sub_180034A18 @ 0x180034A18 (sub_180034A18.c)
 *     sub_180057B88 @ 0x180057B88 (sub_180057B88.c)
 *     sub_1800A978C @ 0x1800A978C (sub_1800A978C.c)
 *     sub_1800A9870 @ 0x1800A9870 (sub_1800A9870.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall sub_18043C214(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // r8
  int v7; // eax
  int v8; // eax
  __int64 v9; // r8
  int v10; // edx
  __int64 v11; // r8
  int v12; // eax
  __int64 v13; // rbx
  DWORD CurrentProcessId; // eax
  __int64 v15; // r8
  int v16; // eax
  int v17; // edx
  HSTRING_HEADER *v18; // rax
  __int64 v19; // r8
  int v20; // eax
  int v21; // edx
  volatile signed __int64 *v23; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v24; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v25; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v26[2]; // [rsp+40h] [rbp-C8h] BYREF
  HSTRING_HEADER v27; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v28; // [rsp+68h] [rbp-A0h]
  HSTRING_HEADER v29; // [rsp+70h] [rbp-98h] BYREF
  __int64 v30; // [rsp+88h] [rbp-80h]
  HSTRING_HEADER v31; // [rsp+90h] [rbp-78h] BYREF
  __int64 v32; // [rsp+A8h] [rbp-60h]
  HSTRING_HEADER v33; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v34; // [rsp+C8h] [rbp-40h]
  HSTRING_HEADER v35; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v36; // [rsp+E8h] [rbp-20h]
  HSTRING_HEADER hstringHeader; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v38; // [rsp+108h] [rbp+0h]
  _UNKNOWN *retaddr; // [rsp+140h] [rbp+38h]

  v26[1] = -2LL;
  *a2 = 0LL;
  v24 = 0LL;
  v28 = 0LL;
  sub_1800AD4D8(&v27, L"Windows.Foundation.Collections.ValueSet", 0x28u, 0x27u);
  v4 = sub_180057B88(v28, (__int64)&v24);
  v5 = v4;
  v28 = 0LL;
  if ( v4 >= 0 )
  {
    sub_1800A978C(&v23, v24);
    sub_1800AD470(&hstringHeader, (const WCHAR **)off_1806CA060);
    v30 = 0LL;
    sub_1800AD4D8(&v29, L"Windows.Internal.ShellExperience.ComponentUI", 0x2Du, 0x2Cu);
    v7 = sub_180034474((__int64)&v23, v38, v6, v30);
    v5 = v7;
    if ( v7 < 0 )
    {
      sub_1800E45D0(
        (int)retaddr,
        312,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v7);
LABEL_27:
      v30 = 0LL;
      v38 = 0LL;
      sub_18010C694(&v23);
      goto LABEL_28;
    }
    sub_1800AD470(&v33, (const WCHAR **)off_1806CA058);
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)(a1 + 336) + 32LL))(*(_QWORD *)(a1 + 336), v26);
    v5 = v8;
    if ( v8 < 0 )
    {
      v10 = 317;
LABEL_9:
      sub_1800E45D0(
        (int)retaddr,
        v10,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v8);
LABEL_26:
      v34 = 0LL;
      goto LABEL_27;
    }
    v8 = sub_18003461C(&v23, v34, v9, v26[0]);
    v5 = v8;
    if ( v8 < 0 )
    {
      v10 = 318;
      goto LABEL_9;
    }
    sub_1800AD470(&v31, (const WCHAR **)off_1806CA070);
    v12 = sub_180034A18((__int64)&v23, v32, v11, *(_DWORD *)(a1 + 180));
    v5 = v12;
    if ( v12 < 0 )
    {
      sub_1800E45D0(
        (int)retaddr,
        322,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v12);
LABEL_25:
      v32 = 0LL;
      goto LABEL_26;
    }
    sub_1800AD470(&v35, (const WCHAR **)&off_1806CA078);
    v13 = v36;
    CurrentProcessId = GetCurrentProcessId();
    v16 = sub_180034A18((__int64)&v23, v13, v15, CurrentProcessId);
    v5 = v16;
    if ( v16 < 0 )
    {
      v17 = 326;
LABEL_16:
      sub_1800E45D0(
        (int)retaddr,
        v17,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v16);
LABEL_24:
      v36 = 0LL;
      goto LABEL_25;
    }
    v18 = sub_1800AD470(&v27, (const WCHAR **)off_1806CA068);
    v16 = sub_1800A9870(&v23, (__int64)v18[1].Reserved.Reserved1, v19, 0);
    v5 = v16;
    v28 = 0LL;
    if ( v16 < 0 )
    {
      v17 = 328;
      goto LABEL_16;
    }
    v25 = 0LL;
    sub_180008184(&v25);
    v20 = RoCreatePropertySetSerializer(&v25);
    v5 = v20;
    if ( v20 >= 0 )
    {
      v20 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v25 + 48LL))(v25, v24, a2);
      v5 = v20;
      if ( v20 >= 0 )
      {
        v5 = 0;
        goto LABEL_23;
      }
      v21 = 333;
    }
    else
    {
      v21 = 331;
    }
    sub_1800E45D0(
      (int)retaddr,
      v21,
      (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      v20);
LABEL_23:
    sub_180008184(&v25);
    goto LABEL_24;
  }
  sub_1800E45D0((int)retaddr, 305, (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp", v4);
LABEL_28:
  sub_1800CA7D0(&v24);
  return v5;
}
