/*
 * XREFs of sub_1802993E0 @ 0x1802993E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18000F2E8 @ 0x18000F2E8 (sub_18000F2E8.c)
 *     sub_180034474 @ 0x180034474 (sub_180034474.c)
 *     sub_180057B88 @ 0x180057B88 (sub_180057B88.c)
 *     sub_1800A12C8 @ 0x1800A12C8 (sub_1800A12C8.c)
 *     sub_1800A2394 @ 0x1800A2394 (sub_1800A2394.c)
 *     sub_1800A978C @ 0x1800A978C (sub_1800A978C.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_18010D850 @ 0x18010D850 (sub_18010D850.c)
 *     sub_18013525C @ 0x18013525C (sub_18013525C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180297510 @ 0x180297510 (sub_180297510.c)
 *     sub_180297B98 @ 0x180297B98 (sub_180297B98.c)
 *     sub_180297BC4 @ 0x180297BC4 (sub_180297BC4.c)
 *     sub_180297D18 @ 0x180297D18 (sub_180297D18.c)
 *     sub_180297D98 @ 0x180297D98 (sub_180297D98.c)
 *     sub_1802982F0 @ 0x1802982F0 (sub_1802982F0.c)
 *     sub_180299800 @ 0x180299800 (sub_180299800.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall sub_1802993E0(char *pv, volatile signed __int64 *a2)
{
  _QWORD *v4; // rsi
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // rbx
  int v9; // eax
  int v10; // edx
  __int64 v11; // rax
  int v12; // eax
  int v13; // eax
  HSTRING_HEADER *v14; // rax
  __int64 v15; // r8
  int v16; // eax
  int v17; // edx
  HSTRING_HEADER *v18; // rax
  __int64 v19; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v20; // [rsp+30h] [rbp-D8h] BYREF
  volatile signed __int64 *v21[2]; // [rsp+38h] [rbp-D0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+60h] [rbp-A8h]
  _QWORD v24[40]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v25[40]; // [rsp+1A8h] [rbp+A0h] BYREF
  _UNKNOWN *retaddr; // [rsp+320h] [rbp+218h]

  v21[1] = (volatile signed __int64 *)-2LL;
  v21[0] = a2;
  if ( *((_DWORD *)pv + 44) != 2 )
  {
    v4 = pv + 328;
    v5 = sub_18013525C((HSTRING *)pv + 41, (HSTRING *)v21);
    v6 = v5;
    if ( v5 < 0 )
    {
      sub_1800E45D0((int)retaddr, 280, (int)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp", v5);
      return v6;
    }
    v19 = 0LL;
    v23 = 0LL;
    sub_1800AD4D8(&hstringHeader, L"Windows.Internal.Shell.JumpView.JumpViewParams", 0x2Fu, 0x2Eu);
    v8 = v23;
    sub_180008184(&v19);
    v9 = sub_180297510(v8, &v19);
    v6 = v9;
    v23 = 0LL;
    if ( v9 < 0 )
    {
      v10 = 283;
LABEL_11:
      sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp", v9);
LABEL_28:
      sub_180008184(&v19);
      return v6;
    }
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 56LL))(v19, *v4);
    v6 = v9;
    if ( v9 < 0 )
    {
      v10 = 284;
      goto LABEL_11;
    }
    v9 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v19 + 288LL))(v19, pv + 468);
    v6 = v9;
    if ( v9 < 0 )
    {
      v10 = 285;
      goto LABEL_11;
    }
    sub_180297D98((__int64)pv, v24, v19);
    v11 = sub_180299800(v24, v25);
    sub_180297BC4((__int64)(pv + 496), v11);
    sub_180297B98(v25);
    sub_180297D18((_TP_TIMER **)pv);
    v12 = sub_1802982F0((__int64)pv);
    v6 = v12;
    if ( v12 < 0 )
    {
      sub_1800E45D0(
        (int)retaddr,
        291,
        (int)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        v12);
LABEL_27:
      sub_180297B98(v24);
      goto LABEL_28;
    }
    v20 = 0LL;
    v23 = 0LL;
    sub_1800AD4D8(&hstringHeader, L"Windows.Foundation.Collections.ValueSet", 0x28u, 0x27u);
    v13 = sub_180057B88(v23, (__int64)&v20);
    v6 = v13;
    v23 = 0LL;
    if ( v13 < 0 )
    {
      sub_1800E45D0(
        (int)retaddr,
        294,
        (int)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        v13);
LABEL_26:
      sub_1800CA7D0(&v20);
      goto LABEL_27;
    }
    sub_1800A978C(v21, v20);
    v14 = sub_1800AD470(&hstringHeader, (const WCHAR **)off_1806B1F88);
    v16 = sub_180034474((__int64)v21, (__int64)v14[1].Reserved.Reserved1, v15, (__int64)a2);
    v6 = v16;
    v23 = 0LL;
    if ( v16 < 0 )
    {
      v17 = 296;
LABEL_25:
      sub_1800E45D0(
        (int)retaddr,
        v17,
        (int)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        v16);
      sub_18010C694(v21);
      goto LABEL_26;
    }
    if ( *((_DWORD *)pv + 44) )
    {
      v16 = sub_1800A12C8((__int64)(pv + 128), 3u);
      v6 = v16;
      if ( v16 < 0 )
      {
        v17 = 306;
        goto LABEL_25;
      }
      v18 = sub_1800AD470(&hstringHeader, (const WCHAR **)&off_1806B1F98);
      v16 = sub_18000F2E8((__int64)(pv + 128), (__int64)v18[1].Reserved.Reserved1, v20);
      v6 = v16;
      v23 = 0LL;
      if ( v16 < 0 )
      {
        v17 = 308;
        goto LABEL_25;
      }
      pv[473] = 1;
    }
    else
    {
      v16 = sub_1800A2394((unsigned int *)pv + 32, 4u);
      v6 = v16;
      if ( v16 < 0 )
      {
        v17 = 301;
        goto LABEL_25;
      }
    }
    sub_18010D850((__int64)v24, 0);
    sub_18010C694(v21);
    sub_1800CA7D0(&v20);
    sub_180297B98(v24);
    sub_180008184(&v19);
  }
  return 0LL;
}
