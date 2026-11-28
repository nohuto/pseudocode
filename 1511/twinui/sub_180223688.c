/*
 * XREFs of sub_180223688 @ 0x180223688
 * Callers:
 *     sub_180223A14 @ 0x180223A14 (sub_180223A14.c)
 *     sub_180223BD0 @ 0x180223BD0 (sub_180223BD0.c)
 * Callees:
 *     sub_18004C07C @ 0x18004C07C (sub_18004C07C.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 */

__int64 __fastcall sub_180223688(__int64 a1, const WCHAR *a2, char a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  HDEVINFO DeviceInfoList; // rax
  void *v9; // rdi
  int LastError; // eax

  v6 = sub_18004C07C((_WORD *)(a1 + 8), 260LL, (__int64)a2);
  *(_BYTE *)(a1 + 564) = a3;
  v7 = v6;
  if ( v6 >= 0 && !a3 )
  {
    DeviceInfoList = SetupDiCreateDeviceInfoList(0LL, 0LL);
    v9 = DeviceInfoList;
    if ( DeviceInfoList == (HDEVINFO)-1LL )
      return (unsigned int)sub_1800B1F90();
    *(_DWORD *)(a1 + 576) = 32;
    if ( SetupDiOpenDeviceInterfaceW(DeviceInfoList, a2, 0, (PSP_DEVICE_INTERFACE_DATA)(a1 + 576)) )
    {
      *(_DWORD *)(a1 + 528) = 32;
      if ( SetupDiGetDeviceInterfaceDetailW(
             v9,
             (PSP_DEVICE_INTERFACE_DATA)(a1 + 576),
             0LL,
             0,
             0LL,
             (PSP_DEVINFO_DATA)(a1 + 528)) )
      {
        goto LABEL_11;
      }
      LastError = GetLastError();
      if ( LastError == 122 )
        goto LABEL_11;
      if ( LastError > 0 )
      {
        v7 = (unsigned __int16)LastError | 0x80070000;
LABEL_11:
        SetupDiDestroyDeviceInfoList(v9);
        return v7;
      }
    }
    else
    {
      LastError = sub_1800B1F90();
    }
    v7 = LastError;
    goto LABEL_11;
  }
  return v7;
}
