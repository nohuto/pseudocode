/*
 * XREFs of sub_1800F2D20 @ 0x1800F2D20
 * Callers:
 *     sub_1800F492C @ 0x1800F492C (sub_1800F492C.c)
 *     sub_1800F5550 @ 0x1800F5550 (sub_1800F5550.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800F2D20(__int64 a1, _DWORD *a2, _DWORD *a3, _DWORD *a4, _DWORD *a5)
{
  HRESULT DpiForMonitor; // ebx
  HMONITOR v11; // rax
  int v12; // eax
  int v13; // edx
  int v14; // eax
  int v15; // edx
  int v16; // eax
  int v17; // edx
  signed __int32 v18; // eax
  int nNumerator; // [rsp+60h] [rbp+40h] BYREF
  char v20; // [rsp+68h] [rbp+48h] BYREF
  void *ppvOut; // [rsp+70h] [rbp+50h] BYREF
  HMONITOR v22; // [rsp+78h] [rbp+58h] BYREF

  DpiForMonitor = 0;
  if ( *(_DWORD *)(a1 + 60) )
    goto LABEL_2;
  v22 = 0LL;
  ppvOut = 0LL;
  sub_180008184((__int64 *)&ppvOut);
  DpiForMonitor = IUnknown_QueryService(*(IUnknown **)(a1 - 112), &stru_1805F6A78, &stru_1805F6A88, &ppvOut);
  if ( DpiForMonitor >= 0 )
  {
    v18 = (*(__int64 (__fastcall **)(void *, HMONITOR *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &v22);
  }
  else
  {
    if ( IsRectEmpty((const RECT *)(a1 + 76)) )
      goto LABEL_21;
    v11 = MonitorFromRect((LPCRECT)(a1 + 76), 2u);
    v22 = v11;
    if ( v11 )
      goto LABEL_14;
    v18 = sub_1800B1F90();
  }
  DpiForMonitor = v18;
LABEL_21:
  if ( DpiForMonitor >= 0 )
  {
    v11 = v22;
LABEL_14:
    DpiForMonitor = GetDpiForMonitor(v11, 0LL, &nNumerator, &v20);
    if ( DpiForMonitor >= 0 )
    {
      v12 = MulDiv(5, nNumerator, 96);
      v13 = nNumerator;
      *(_DWORD *)(a1 + 60) = v12;
      v14 = MulDiv(5, v13, 96);
      v15 = nNumerator;
      *(_DWORD *)(a1 + 64) = v14;
      v16 = MulDiv(10, v15, 96);
      v17 = nNumerator;
      *(_DWORD *)(a1 + 68) = v16;
      *(_DWORD *)(a1 + 72) = MulDiv(10, v17, 96);
    }
  }
  sub_180008184((__int64 *)&ppvOut);
  if ( DpiForMonitor < 0 )
  {
    *(_DWORD *)(a1 + 68) = 10;
    *(_DWORD *)(a1 + 60) = 5;
    *(_DWORD *)(a1 + 64) = 5;
    *(_DWORD *)(a1 + 72) = 10;
  }
LABEL_2:
  if ( a2 )
    *a2 = *(_DWORD *)(a1 + 60);
  if ( a3 )
    *a3 = *(_DWORD *)(a1 + 64);
  if ( a4 )
    *a4 = *(_DWORD *)(a1 + 68);
  if ( a5 )
    *a5 = *(_DWORD *)(a1 + 72);
  return (unsigned int)DpiForMonitor;
}
