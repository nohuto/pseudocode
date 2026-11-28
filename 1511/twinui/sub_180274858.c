/*
 * XREFs of sub_180274858 @ 0x180274858
 * Callers:
 *     sub_1801E5E10 @ 0x1801E5E10 (sub_1801E5E10.c)
 *     sub_180281EC0 @ 0x180281EC0 (sub_180281EC0.c)
 *     sub_180282CF0 @ 0x180282CF0 (sub_180282CF0.c)
 *     sub_180531AF0 @ 0x180531AF0 (sub_180531AF0.c)
 *     sub_180532050 @ 0x180532050 (sub_180532050.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180274858(IUnknown *punk, _DWORD *a2)
{
  HRESULT ScaleFactorForMonitor; // ebx
  void *ppvOut; // [rsp+38h] [rbp+10h] BYREF
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  ppvOut = 0LL;
  *a2 = 100;
  sub_180008184((__int64 *)&ppvOut);
  ScaleFactorForMonitor = IUnknown_QueryService(punk, &stru_1805F6A78, &stru_1805F6A88, &ppvOut);
  if ( ScaleFactorForMonitor >= 0 )
  {
    ScaleFactorForMonitor = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &v7);
    if ( ScaleFactorForMonitor >= 0 )
      ScaleFactorForMonitor = GetScaleFactorForMonitor(v7, a2);
  }
  sub_180008184((__int64 *)&ppvOut);
  return (unsigned int)ScaleFactorForMonitor;
}
