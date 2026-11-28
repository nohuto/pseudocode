/*
 * XREFs of sub_1800F0A40 @ 0x1800F0A40
 * Callers:
 *     sub_180145F70 @ 0x180145F70 (sub_180145F70.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180096D90 @ 0x180096D90 (sub_180096D90.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_180113598 @ 0x180113598 (sub_180113598.c)
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 *     sub_18012D504 @ 0x18012D504 (sub_18012D504.c)
 *     sub_18012D698 @ 0x18012D698 (sub_18012D698.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     sub_18014091C @ 0x18014091C (sub_18014091C.c)
 *     sub_180140BE4 @ 0x180140BE4 (sub_180140BE4.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1800F0A40(__int64 a1)
{
  char v2; // bl
  __int64 v3; // r9
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // ebx
  _QWORD *v8; // rax
  __int64 (__fastcall *v9)(__int64); // rbx
  int v10; // ebx
  _QWORD *v11; // rax
  __int64 (__fastcall *v12)(__int64); // rbx
  int v13; // eax
  unsigned __int32 v14; // esi
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 (__fastcall *v19)(__int64); // rbx
  char v21; // al
  __int64 v22; // [rsp+30h] [rbp-38h] BYREF
  __int64 v23; // [rsp+38h] [rbp-30h] BYREF
  char v24[8]; // [rsp+40h] [rbp-28h] BYREF
  _QWORD v25[4]; // [rsp+48h] [rbp-20h] BYREF
  void *retaddr; // [rsp+98h] [rbp+30h]
  int v27; // [rsp+A0h] [rbp+38h] BYREF
  int v28; // [rsp+A8h] [rbp+40h] BYREF
  int v29; // [rsp+B0h] [rbp+48h] BYREF
  int v30; // [rsp+B8h] [rbp+50h] BYREF

  v25[1] = -2LL;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  v23 = a1;
  sub_180007414(&v23);
  v2 = 0;
  LOBYTE(v3) = *(_BYTE *)(a1 + 379);
  LOBYTE(v4) = *(_BYTE *)(a1 + 378);
  LOBYTE(v5) = *(_BYTE *)(a1 + 377);
  LOBYTE(v6) = *(_BYTE *)(a1 + 389);
  sub_18012D504(v6, v5, v4, v3);
  if ( (int)sub_180113F18(
              -2147483647LL,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
              L"AppCaptureEnabled",
              &v27) >= 0 )
    *(_BYTE *)(a1 + 389) = v27 != 0;
  if ( (int)sub_180113F18(
              -2147483647LL,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
              L"HistoricalCaptureEnabled",
              &v28) >= 0 )
  {
    if ( !*(_BYTE *)(a1 + 377) )
    {
      if ( !v28 )
        goto LABEL_21;
      v2 = 1;
    }
    v21 = 1;
    if ( v28 )
    {
LABEL_22:
      *(_BYTE *)(a1 + 377) = v21;
      goto LABEL_4;
    }
LABEL_21:
    v21 = 0;
    goto LABEL_22;
  }
LABEL_4:
  if ( (int)sub_180113F18(
              -2147483647LL,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
              L"HistoricalCaptureOnBatteryAllowed",
              &v29) >= 0 )
    *(_BYTE *)(a1 + 378) = v29 != 0;
  if ( (int)sub_180113F18(
              -2147483647LL,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
              L"HistoricalCaptureOnWirelessDisplayAllowed",
              &v30) >= 0 )
    *(_BYTE *)(a1 + 379) = v30 != 0;
  v24[0] = v2;
  v25[0] = a1;
  sub_180007414(v25);
  v7 = *(_DWORD *)(a1 + 176);
  v8 = (_QWORD *)sub_18014091C(&v22, v24);
  sub_1800F16B0(3, 2, v7, 0, *v8, APTTYPE_STA);
  sub_18013290C(&v22);
  v25[0] = 0LL;
  v9 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL);
  if ( v9 == sub_180096D90 )
    sub_180096D90(a1);
  else
    v9(a1);
  v22 = a1;
  sub_180007414(&v22);
  v10 = *(_DWORD *)(a1 + 176);
  v11 = (_QWORD *)sub_180140BE4(v24, &v22);
  sub_1800F16B0(3, 2, v10, 0, *v11, APTTYPE_STA);
  sub_18013290C(v24);
  v22 = 0LL;
  v12 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL);
  if ( v12 == sub_180096D90 )
    sub_180096D90(a1);
  else
    v12(a1);
  v13 = sub_180113598();
  if ( v13 < 0 )
    sub_180145174(
      retaddr,
      655LL,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (unsigned int)v13);
  v14 = RegNotifyChangeKeyValue(*(HKEY *)(a1 + 280), 1, 0x10000004u, *(HANDLE *)(a1 + 296), 1);
  LOBYTE(v15) = *(_BYTE *)(a1 + 379);
  LOBYTE(v16) = *(_BYTE *)(a1 + 378);
  LOBYTE(v17) = *(_BYTE *)(a1 + 377);
  LOBYTE(v18) = *(_BYTE *)(a1 + 389);
  sub_18012D698(v18, v17, v16, v15);
  v23 = 0LL;
  v19 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL);
  if ( v19 == sub_180096D90 )
    sub_180096D90(a1);
  else
    v19(a1);
  return v14;
}
