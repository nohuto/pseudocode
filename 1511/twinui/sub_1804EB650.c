/*
 * XREFs of sub_1804EB650 @ 0x1804EB650
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010D3A4 @ 0x18010D3A4 (sub_18010D3A4.c)
 *     sub_18010D660 @ 0x18010D660 (sub_18010D660.c)
 *     sub_18010D850 @ 0x18010D850 (sub_18010D850.c)
 *     sub_180134AB0 @ 0x180134AB0 (sub_180134AB0.c)
 *     sub_1801352B4 @ 0x1801352B4 (sub_1801352B4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804EB394 @ 0x1804EB394 (sub_1804EB394.c)
 *     sub_1804EB3D8 @ 0x1804EB3D8 (sub_1804EB3D8.c)
 *     sub_1804EB4C8 @ 0x1804EB4C8 (sub_1804EB4C8.c)
 *     sub_1804EB520 @ 0x1804EB520 (sub_1804EB520.c)
 *     sub_1804EBEB0 @ 0x1804EBEB0 (sub_1804EBEB0.c)
 *     sub_1804F1780 @ 0x1804F1780 (sub_1804F1780.c)
 *     sub_1804F18B8 @ 0x1804F18B8 (sub_1804F18B8.c)
 *     sub_1804F42F8 @ 0x1804F42F8 (sub_1804F42F8.c)
 *     sub_1804F8EF8 @ 0x1804F8EF8 (sub_1804F8EF8.c)
 *     sub_180519F54 @ 0x180519F54 (sub_180519F54.c)
 */

__int64 __fastcall sub_1804EB650(__int64 a1, __int64 a2)
{
  PCWSTR StringRawBuffer; // rbx
  _QWORD *v5; // rax
  unsigned int v6; // edi
  __int64 *v7; // r14
  __int64 v8; // rcx
  int v9; // eax
  unsigned int v10; // eax
  HSTRING v11; // rcx
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // rbx
  _TP_TIMER *ThreadpoolTimer; // rax
  int v16; // eax
  unsigned int v17; // r14d
  __int64 v19; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v20; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v21; // [rsp+30h] [rbp-D0h] BYREF
  _FILETIME pftDueTime; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v23; // [rsp+40h] [rbp-C0h] BYREF
  PCWSTR v24; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v26[40]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v27[40]; // [rsp+1A0h] [rbp+A0h] BYREF
  _UNKNOWN *retaddr; // [rsp+318h] [rbp+218h]

  if ( **(_DWORD **)(a1 + 224) == 1 )
  {
    sub_1801352B4((_TP_TIMER **)(a1 + 168), 0LL);
    sub_18010D850(a1 + 176, 0);
  }
  StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)a2, 0LL);
  v5 = sub_180134AB0();
  sub_18010D3A4((__int64)v26, v5[1], (__int64)"PresentCreative");
  v26[0] = off_180614A28;
  sub_1804F18B8(v26, StringRawBuffer);
  if ( !(unsigned __int8)sub_1804EBEB0(0LL) )
  {
    v6 = -2147467225;
    goto LABEL_30;
  }
  v7 = (__int64 *)(a1 + 160);
  if ( !*(_QWORD *)(a1 + 160) )
  {
    sub_180008184((__int64 *)(a1 + 160));
    v9 = sub_1804F8EF8(v8, a1 + 160);
    v6 = v9;
    if ( v9 < 0 )
    {
      sub_1800E45D0((int)retaddr, 117, (int)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp", v9);
      goto LABEL_30;
    }
  }
  v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v7 + 24LL))(*v7);
  if ( (*(_BYTE *)(a2 + 52) & 2) == 0 && (*(_BYTE *)(a2 + 108) & 2) == 0 && v10 )
  {
    v11 = *(HSTRING *)a2;
    v20 = v10;
    v24 = WindowsGetStringRawBuffer(v11, 0LL);
    sub_1804EB394(&v24, &v20);
    v6 = -2147024726;
    goto LABEL_30;
  }
  v12 = *v7;
  ++*(_DWORD *)(a1 + 152);
  v19 = 0LL;
  v25 = v12;
  v21 = a2;
  sub_180519F54(&v19);
  v13 = sub_1804EB3D8(&v19, &v21, &v25, (unsigned int *)(a1 + 152));
  v6 = v13;
  if ( v13 < 0 )
  {
    sub_1800E45D0((int)retaddr, 127, (int)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp", v13);
LABEL_25:
    sub_180519F54(&v19);
    goto LABEL_30;
  }
  v14 = v19;
  if ( *(_QWORD *)(v19 + 56) || (*(_BYTE *)(v19 + 164) & 2) != 0 || (*(_BYTE *)(v19 + 108) & 2) != 0 )
  {
    v16 = sub_1804F42F8(v19);
    v6 = -2147319765;
    v17 = v16;
    if ( v16 == -2147319765 )
      goto LABEL_25;
    if ( v16 < 0 )
    {
      sub_1800E45D0((int)retaddr, 134, (int)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp", v16);
      v6 = v17;
      goto LABEL_25;
    }
    sub_1801352B4((_TP_TIMER **)(a1 + 168), 0LL);
    sub_18010D850((__int64)v26, 0);
  }
  else
  {
    if ( !dword_1807626B8 )
      dword_1807626B8 = sub_1804F1780(L"ActivationDelayTimeInMilliseconds");
    if ( (dword_180762A28 & 1) == 0 )
    {
      dword_180762A28 |= 1u;
      dword_180762A2C = *(_DWORD *)(a1 + 120);
    }
    ThreadpoolTimer = CreateThreadpoolTimer((PTP_TIMER_CALLBACK)sub_1804EB380, (PVOID)*(unsigned int *)(v14 + 176), 0LL);
    sub_1801352B4((_TP_TIMER **)(a1 + 168), ThreadpoolTimer);
    pftDueTime = (_FILETIME)(-10000LL * (unsigned int)dword_1807626B8);
    sub_18010D660((__int64)v27, (__int64)v26, 0);
    v27[0] = off_180614A28;
    sub_1804EB520(a1 + 176, (__int64)v27);
    sub_1804EB4C8(v27);
    SetThreadpoolTimer(*(PTP_TIMER *)(a1 + 168), &pftDueTime, 0, 0);
  }
  if ( *(_QWORD *)(a1 + 144) != v14 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v14 + 44));
    v23 = *(_QWORD *)(a1 + 144);
    *(_QWORD *)(a1 + 144) = v19;
    sub_180519F54(&v23);
  }
  sub_180519F54(&v19);
  v6 = 0;
LABEL_30:
  sub_1804EB4C8(v26);
  return v6;
}
