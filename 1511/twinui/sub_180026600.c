/*
 * XREFs of sub_180026600 @ 0x180026600
 * Callers:
 *     sub_180025644 @ 0x180025644 (sub_180025644.c)
 * Callees:
 *     sub_1800253D8 @ 0x1800253D8 (sub_1800253D8.c)
 *     sub_180026AC0 @ 0x180026AC0 (sub_180026AC0.c)
 *     sub_180026B40 @ 0x180026B40 (sub_180026B40.c)
 *     sub_180026BDC @ 0x180026BDC (sub_180026BDC.c)
 *     sub_1800F47A0 @ 0x1800F47A0 (sub_1800F47A0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801DCA1C @ 0x1801DCA1C (sub_1801DCA1C.c)
 */

__int64 __fastcall sub_180026600(__int64 a1, HWND a2, DWORD a3, int *a4)
{
  int v5; // r12d
  int v6; // r13d
  HWND v9; // rsi
  __int64 v10; // rdx
  unsigned int v11; // r14d
  HWND v12; // rax
  IUnknown **v13; // r14
  __int64 v14; // r15
  __int64 (__fastcall ***v15)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v16)(_QWORD, void *, __int64); // r15
  int v17; // eax
  int v18; // r12d
  void (__fastcall *v19)(_QWORD); // r15
  void (__fastcall *v20)(HWND); // rbx
  RAWINPUTDEVICE pRawInputDevices; // [rsp+30h] [rbp-28h] BYREF
  DWORD TickCount; // [rsp+40h] [rbp-18h]
  int v24; // [rsp+A0h] [rbp+48h]
  __int64 (__fastcall ***v25)(_QWORD, void *, __int64); // [rsp+A8h] [rbp+50h] BYREF
  int v26; // [rsp+B0h] [rbp+58h] BYREF
  int *v27; // [rsp+B8h] [rbp+60h]

  v27 = a4;
  *a4 = 0;
  v5 = a3 & 1;
  v24 = *(_DWORD *)(a1 + 32);
  v6 = a3 & 2;
  v26 = v24;
  pRawInputDevices.hwndTarget = 0LL;
  *(_DWORD *)&pRawInputDevices.usUsagePage = v24;
  *(_DWORD *)(a1 + 32) = v24 + 1;
  v9 = 0LL;
  if ( a2 )
  {
    (*(void (__fastcall **)(HWND))(*(_QWORD *)a2 + 8LL))(a2);
    pRawInputDevices.hwndTarget = a2;
    v9 = a2;
  }
  pRawInputDevices.dwFlags = a3;
  TickCount = GetTickCount();
  v26 = sub_1800253D8(a1 + 40, v10, &v26, (__int64)&pRawInputDevices);
  v11 = v26;
  if ( v26 >= 0 )
  {
    if ( v5 )
    {
      if ( *(_BYTE *)(a1 + 73) != 1 )
      {
        pRawInputDevices.hwndTarget = *(HWND *)(a1 + 80);
        *(_DWORD *)&pRawInputDevices.usUsagePage = 131073;
        pRawInputDevices.dwFlags = 256;
        if ( RegisterRawInputDevices(&pRawInputDevices, 1u, 0x10u) )
          *(_BYTE *)(a1 + 73) = 1;
      }
    }
    if ( v6 )
    {
      if ( *(_BYTE *)(a1 + 74) != 1 )
      {
        pRawInputDevices.hwndTarget = *(HWND *)(a1 + 80);
        *(_DWORD *)&pRawInputDevices.usUsagePage = 393217;
        pRawInputDevices.dwFlags = 256;
        if ( RegisterRawInputDevices(&pRawInputDevices, 1u, 0x10u) )
          *(_BYTE *)(a1 + 74) = 1;
      }
    }
    if ( (a3 & 0xC) != 0 && *(_BYTE *)(a1 + 72) != 1 )
    {
      v12 = *(HWND *)(a1 + 80);
      pRawInputDevices.dwFlags = 288;
      *(_DWORD *)&pRawInputDevices.usUsagePage = 13;
      pRawInputDevices.hwndTarget = v12;
      if ( RegisterRawInputDevices(&pRawInputDevices, 1u, 0x10u) )
      {
        v13 = (IUnknown **)(a1 + 64);
        v14 = *(_QWORD *)(a1 + 64);
        if ( v14 )
        {
          *v13 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
        *v13 = 0LL;
        sub_180026BDC(&v25);
        v15 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v25;
        if ( !v25 )
          goto LABEL_32;
        v16 = **v25;
        v17 = (char *)v16 == (char *)sub_180026B40
            ? sub_180026B40(v25, &unk_1805F6BF8, a1 + 64)
            : v16(v25, &unk_1805F6BF8, a1 + 64);
        v18 = v17;
        v19 = (void (__fastcall *)(_QWORD))(*v15)[2];
        if ( (char *)v19 == (char *)sub_180026AC0 )
          sub_180026AC0(v15);
        else
          v19(v15);
        LOBYTE(v15) = 0;
        if ( v18 >= 0 )
        {
          IUnknown_SetSite(*v13, (IUnknown *)(a1 - 64));
          *(_BYTE *)(a1 + 72) = 1;
        }
        else
        {
LABEL_32:
          sub_1801DCA1C(a1 - 64, 13, 0, 32, (char)v15);
        }
        v11 = v26;
      }
    }
    *v27 = v24;
  }
  if ( v9 )
  {
    v20 = *(void (__fastcall **)(HWND))(*(_QWORD *)v9 + 16LL);
    if ( (char *)v20 == (char *)sub_1800F47A0 )
      sub_1800F47A0(v9);
    else
      v20(v9);
  }
  return v11;
}
