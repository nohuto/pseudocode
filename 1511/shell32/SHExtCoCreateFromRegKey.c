/*
 * XREFs of SHExtCoCreateFromRegKey @ 0x1804F25E4
 * Callers:
 *     ?_ConnectToTaskScheduler@CLowDiskSpaceUI@@AEAAJPEAPEAUITaskService@@@Z @ 0x1802544CC (-_ConnectToTaskScheduler@CLowDiskSpaceUI@@AEAAJPEAPEAUITaskService@@@Z.c)
 *     ?CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPOINT@@HHPEAUIFilterControlCallback@@PEAUIFilterCondition@@@Z @ 0x1802E3530 (-CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPO.c)
 *     DoCustomizeColumns @ 0x18044F66C (DoCustomizeColumns.c)
 *     ?_EnsurePopup@CMultiComplete@@AEAAJXZ @ 0x1804831E0 (-_EnsurePopup@CMultiComplete@@AEAAJXZ.c)
 * Callees:
 *     SHExtCoCreateInstance @ 0x1800CEDF0 (SHExtCoCreateInstance.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall SHExtCoCreateFromRegKey(const WCHAR *a1, const WCHAR *a2, __int64 a3, _QWORD *a4)
{
  unsigned int v6; // ebx
  DWORD pcbData; // [rsp+40h] [rbp-258h] BYREF
  _BYTE v9[24]; // [rsp+48h] [rbp-250h] BYREF
  _BYTE pvData[528]; // [rsp+60h] [rbp-238h] BYREF

  *a4 = 0LL;
  v6 = -2147467259;
  pcbData = 520;
  if ( !SHRegGetUSValueW(a1, a2, 0LL, pvData, &pcbData, 0, 0LL, 0) && (unsigned int)GUIDFromStringW(pvData, v9) )
    return (unsigned int)SHExtCoCreateInstance((__int64)v9, 0LL, 1LL, 2, a3, (__int64)a4);
  return v6;
}
