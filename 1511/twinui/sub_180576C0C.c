/*
 * XREFs of sub_180576C0C @ 0x180576C0C
 * Callers:
 *     sub_1801E9D7C @ 0x1801E9D7C (sub_1801E9D7C.c)
 *     sub_180267C80 @ 0x180267C80 (sub_180267C80.c)
 * Callees:
 *     sub_180006B9C @ 0x180006B9C (sub_180006B9C.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1802D2AA0 @ 0x1802D2AA0 (sub_1802D2AA0.c)
 *     sub_180550F30 @ 0x180550F30 (sub_180550F30.c)
 *     sub_180551608 @ 0x180551608 (sub_180551608.c)
 *     sub_180576824 @ 0x180576824 (sub_180576824.c)
 *     sub_180576878 @ 0x180576878 (sub_180576878.c)
 *     sub_180576A18 @ 0x180576A18 (sub_180576A18.c)
 */

__int64 __fastcall sub_180576C0C(__int64 a1, HWND a2, __int64 a3, _QWORD *a4)
{
  int v7; // edi
  HMONITOR v8; // rsi
  IUnknown *v9; // rcx
  IUnknown *v10; // rdx
  volatile signed __int32 *v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rax
  IUnknown *v14; // rbx
  IUnknown *punk[2]; // [rsp+20h] [rbp-39h] BYREF
  volatile signed __int32 *v17; // [rsp+30h] [rbp-29h] BYREF
  int v18; // [rsp+38h] [rbp-21h] BYREF
  HWND v19; // [rsp+40h] [rbp-19h] BYREF
  tagRECT Rect; // [rsp+48h] [rbp-11h] BYREF
  tagMONITORINFO mi; // [rsp+58h] [rbp-1h] BYREF

  punk[0] = 0LL;
  *a4 = 0LL;
  v19 = a2;
  v7 = sub_180576A18(0LL, (__int64)a2, &v18);
  if ( v7 >= 0 )
  {
    v8 = MonitorFromWindow(a2, 1u);
    if ( v8
      && (mi.cbSize = 40, memset(&mi.rcMonitor, 0, 0x24uLL), GetMonitorInfoW(v8, &mi))
      && GetWindowRect(a2, &Rect)
      && (Rect.left != mi.rcMonitor.left || Rect.right != mi.rcMonitor.right) )
    {
      *(_QWORD *)&Rect.left = 0LL;
      LODWORD(v17) = 0;
      v7 = sub_180576824((__int64 *)&Rect.left, &v18, (int *)&v17, (__int64 *)punk);
      if ( v7 >= 0 )
      {
        if ( *(_QWORD *)&Rect.left )
          v9 = (IUnknown *)(*(_QWORD *)&Rect.left + 32LL);
        else
          v9 = 0LL;
        IUnknown_SetSite(v9, 0LL);
        *(_DWORD *)(*(_QWORD *)&Rect.left + 164LL) = 16;
        if ( a3 )
        {
          sub_180550F30((__int64)&mi, a3);
          if ( sub_180551608() )
            *(_DWORD *)(*(_QWORD *)&Rect.left + 132LL) = 1;
          sub_1802D2AA0((__int64)&mi);
        }
        punk[0] = 0LL;
        LODWORD(v17) = 0;
        sub_180008184((__int64 *)punk);
        v7 = sub_180576878((__int64 *)punk, (int *)&v17, (int)L"Windows.UI.Search", (__int64 *)&v19);
        if ( v7 >= 0 )
        {
          if ( *(_QWORD *)&Rect.left )
            v10 = (IUnknown *)(*(_QWORD *)&Rect.left + 32LL);
          else
            v10 = 0LL;
          v11 = (volatile signed __int32 *)punk[0];
          IUnknown_SetSite(punk[0], v10);
          v17 = v11;
          sub_180006B9C(&v17);
          v17 = 0LL;
          *a4 = v11;
          sub_1800B27BC(&v17);
        }
        sub_180008184((__int64 *)punk);
      }
    }
    else
    {
      *(_QWORD *)&Rect.left = 0LL;
      LODWORD(v17) = 0;
      v7 = sub_180576824((__int64 *)&Rect.left, &v18, (int *)&v17, (__int64 *)punk);
      if ( v7 >= 0 )
      {
        *(_DWORD *)(*(_QWORD *)&Rect.left + 132LL) = 1;
        v12 = *(_QWORD *)&Rect.left;
        *(_QWORD *)(*(_QWORD *)&Rect.left + 144LL) = v8;
        *(_DWORD *)(v12 + 120) |= 0x20u;
        v13 = *(_QWORD *)&Rect.left;
        *(_DWORD *)(*(_QWORD *)&Rect.left + 136LL) = 1;
        *(_QWORD *)(v13 + 152) = a2;
        *(_DWORD *)(*(_QWORD *)&Rect.left + 128LL) = 0;
        *(_DWORD *)(*(_QWORD *)&Rect.left + 164LL) = 16;
        if ( *(_QWORD *)&Rect.left )
          v14 = (IUnknown *)(*(_QWORD *)&Rect.left + 32LL);
        else
          v14 = 0LL;
        punk[0] = v14;
        sub_180006B9C(punk);
        punk[0] = 0LL;
        *a4 = v14;
        sub_1800B27BC((volatile signed __int32 **)punk);
      }
    }
    sub_180008184((__int64 *)&Rect.left);
  }
  return (unsigned int)v7;
}
