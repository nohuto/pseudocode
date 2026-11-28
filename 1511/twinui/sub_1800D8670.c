/*
 * XREFs of sub_1800D8670 @ 0x1800D8670
 * Callers:
 *     sub_1800D8728 @ 0x1800D8728 (sub_1800D8728.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D8670(__int64 a1, _DWORD *a2)
{
  HRESULT ScaleFactorForMonitor; // eax
  unsigned __int32 v5; // ebx
  __int64 v7; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  ppvOut = 0LL;
  *a2 = 100;
  sub_180008184((__int64 *)&ppvOut);
  ScaleFactorForMonitor = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F6A78, &stru_1805F6A88, &ppvOut);
  v5 = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor < 0 )
  {
    v7 = 1698LL;
LABEL_9:
    sub_1800E45D0(
      retaddr,
      v7,
      "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (unsigned int)ScaleFactorForMonitor);
    goto LABEL_5;
  }
  ScaleFactorForMonitor = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &v10);
  v5 = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor < 0 )
  {
    v7 = 1701LL;
    goto LABEL_9;
  }
  ScaleFactorForMonitor = GetScaleFactorForMonitor(v10, a2);
  v5 = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor < 0 )
  {
    v7 = 1703LL;
    goto LABEL_9;
  }
  v5 = 0;
LABEL_5:
  sub_180008184((__int64 *)&ppvOut);
  return v5;
}
