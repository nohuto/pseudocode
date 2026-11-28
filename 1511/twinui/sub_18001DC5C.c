/*
 * XREFs of sub_18001DC5C @ 0x18001DC5C
 * Callers:
 *     sub_18001D3B0 @ 0x18001D3B0 (sub_18001D3B0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800130A0 @ 0x1800130A0 (sub_1800130A0.c)
 *     sub_1800141E0 @ 0x1800141E0 (sub_1800141E0.c)
 *     sub_18001D9C0 @ 0x18001D9C0 (sub_18001D9C0.c)
 *     sub_180039F38 @ 0x180039F38 (sub_180039F38.c)
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800DA714 @ 0x1800DA714 (sub_1800DA714.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_18001DC5C(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v3)(__int64, __int64); // rdi
  int v4; // eax
  unsigned int v5; // esi
  void (__fastcall *v6)(__int64, __int64); // rdi
  int v7; // eax
  HDC CompatibleDC; // rbx
  __int64 v9; // rcx
  HBITMAP v10; // rdi
  int v11; // eax
  HWND ShellWindow; // rax
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // [rsp+38h] [rbp-29h] BYREF
  int v17; // [rsp+40h] [rbp-21h] BYREF
  int v18; // [rsp+44h] [rbp-1Dh]
  int v19; // [rsp+48h] [rbp-19h]
  int v20; // [rsp+4Ch] [rbp-15h]
  BITMAPINFO pbmi; // [rsp+50h] [rbp-11h] BYREF
  _BYTE v22[4]; // [rsp+80h] [rbp+1Fh] BYREF
  int v23; // [rsp+84h] [rbp+23h]
  int v24; // [rsp+8Ch] [rbp+2Bh]
  void *retaddr; // [rsp+C0h] [rbp+5Fh]

  v16 = 0LL;
  sub_180008184(&v16);
  v3 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 48LL);
  if ( v3 == sub_1800141E0 )
    v4 = sub_1800141E0(a2, (__int64)&v16);
  else
    v4 = v3(a2, (__int64)&v16);
  v5 = v4;
  if ( v4 < 0 )
  {
    v14 = 622LL;
LABEL_17:
    sub_1800E45D0(retaddr, v14, "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp", v5);
    goto LABEL_13;
  }
  v6 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 24LL);
  if ( v6 == sub_1800130A0 )
    sub_1800130A0(v16, (__int64)v22);
  else
    v6(v16, (__int64)v22);
  v7 = sub_180039F38(v22);
  v17 = 0;
  v18 = 0;
  v19 = v7;
  v20 = v24 - v23;
  if ( (unsigned __int8)sub_1800DA714(&v17) )
    goto LABEL_12;
  CompatibleDC = CreateCompatibleDC(0LL);
  if ( !CompatibleDC )
  {
    v5 = -2147024882;
    v14 = 631LL;
    goto LABEL_17;
  }
  memset(&pbmi.bmiHeader.biWidth, 0, 0x28uLL);
  pbmi.bmiHeader.biCompression = 0;
  pbmi.bmiHeader.biWidth = v19 - v17;
  pbmi.bmiHeader.biHeight = v18 - v20;
  pbmi.bmiHeader.biSize = 40;
  *(_DWORD *)&pbmi.bmiHeader.biPlanes = 2097153;
  v10 = CreateDIBSection(CompatibleDC, &pbmi, 0, 0LL, 0LL, 0);
  if ( v10 )
  {
    v11 = sub_18001D9C0(v9, CompatibleDC, v10, &pbmi);
    v5 = v11;
    if ( v11 < 0 )
    {
      v15 = 644LL;
    }
    else
    {
      ShellWindow = GetShellWindow();
      v11 = dwmapi_144(ShellWindow, v10, 22LL, &v17, &v17);
      v5 = v11;
      if ( v11 >= 0 )
      {
        DeleteObject(v10);
        DeleteDC(CompatibleDC);
LABEL_12:
        v5 = 0;
        goto LABEL_13;
      }
      v15 = 647LL;
    }
    sub_1800E45D0(retaddr, v15, "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp", (unsigned int)v11);
  }
  else
  {
    v5 = sub_180047FCC(retaddr, 642LL, "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp");
  }
  if ( v10 )
    DeleteObject(v10);
  DeleteDC(CompatibleDC);
LABEL_13:
  sub_180008184(&v16);
  return v5;
}
