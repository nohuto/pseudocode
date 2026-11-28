/*
 * XREFs of sub_1802B6F9C @ 0x1802B6F9C
 * Callers:
 *     sub_1802B4C74 @ 0x1802B4C74 (sub_1802B4C74.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_1802B6F9C(__int64 a1, RECT *a2, _DWORD *a3)
{
  HRESULT v6; // ebx
  LPVOID v7; // rdi
  HMONITOR v8; // rsi
  HMONITOR v9; // rax
  HWND v10; // rcx
  __int64 v11; // rdi
  __int64 v12; // rdi
  __int64 v13; // rdi
  __int64 v14; // rdi
  __int64 v16; // [rsp+30h] [rbp-39h] BYREF
  __int64 v17; // [rsp+38h] [rbp-31h] BYREF
  __int64 v18; // [rsp+40h] [rbp-29h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-21h] BYREF
  int v20; // [rsp+50h] [rbp-19h] BYREF
  tagMONITORINFO mi; // [rsp+58h] [rbp-11h] BYREF

  ppv = 0LL;
  *(_QWORD *)&a2->left = 0LL;
  *(_QWORD *)&a2->right = 0LL;
  *a3 = 1;
  sub_180008184((__int64 *)&ppv);
  v6 = CoCreateInstance(&stru_1805FA3B0, 0LL, 4u, &stru_1805EF450, &ppv);
  if ( v6 >= 0 )
  {
    v17 = 0LL;
    v7 = ppv;
    sub_1800CA7D0(&v17);
    v6 = (*(__int64 (__fastcall **)(LPVOID, const GUID *, const IID *, __int64 *))(*(_QWORD *)v7 + 24LL))(
           v7,
           &guidService,
           &stru_1805F6B00,
           &v17);
    if ( v6 < 0 )
    {
LABEL_22:
      sub_1800CA7D0(&v17);
      goto LABEL_23;
    }
    v16 = 0LL;
    v8 = 0LL;
    if ( (*(_BYTE *)(a1 + 408) & 0x20) != 0 )
    {
      v9 = MonitorFromPoint(*(POINT *)(a1 + 432), 2u);
    }
    else
    {
      v10 = *(HWND *)(a1 + 48);
      if ( !v10 )
        goto LABEL_13;
      v9 = MonitorFromWindow(v10, 2u);
    }
    v8 = v9;
    if ( v9 )
    {
      v18 = 0LL;
      v11 = v17;
      sub_180008184(&v18);
      if ( (*(int (__fastcall **)(__int64, HMONITOR, const GUID *, const IID *, __int64 *))(*(_QWORD *)v11 + 72LL))(
             v11,
             v8,
             &stru_1805F6A78,
             &stru_1805F6A88,
             &v18) >= 0
        && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 64LL))(v18, &v20) >= 0
        && !v20 )
      {
        *a3 = 0;
      }
      v12 = v17;
      sub_1800CA7D0(&v16);
      v6 = (*(__int64 (__fastcall **)(__int64, HMONITOR, const GUID *, const IID *, __int64 *))(*(_QWORD *)v12 + 72LL))(
             v12,
             v8,
             &stru_18060A7F0,
             &stru_18060B0D0,
             &v16);
      sub_180008184(&v18);
      goto LABEL_16;
    }
LABEL_13:
    v18 = 0LL;
    v13 = v17;
    sub_1800CA7D0(&v16);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *, const GUID *, const IID *, __int64 *))(*(_QWORD *)v13 + 96LL))(
           v13,
           &v18,
           &stru_18060A7F0,
           &stru_18060B0D0,
           &v16);
    if ( v6 < 0 )
    {
      v14 = v17;
      sub_1800CA7D0(&v16);
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, const IID *, __int64 *))(*(_QWORD *)v14 + 72LL))(
             v14,
             0LL,
             &stru_18060A7F0,
             &stru_18060B0D0,
             &v16);
    }
    else
    {
      *a3 = 0;
    }
LABEL_16:
    if ( v6 < 0 )
    {
      if ( v8 )
      {
        mi.cbSize = 40;
        memset(&mi.rcMonitor, 0, 0x24uLL);
        if ( GetMonitorInfoW(v8, &mi) )
          *a2 = mi.rcWork;
      }
    }
    else
    {
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, RECT *))(*(_QWORD *)v16 + 64LL))(v16, 4LL, a2);
    }
    sub_1800CA7D0(&v16);
    goto LABEL_22;
  }
LABEL_23:
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v6;
}
