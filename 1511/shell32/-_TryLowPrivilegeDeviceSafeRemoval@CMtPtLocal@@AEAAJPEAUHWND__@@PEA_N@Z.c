/*
 * XREFs of ?_TryLowPrivilegeDeviceSafeRemoval@CMtPtLocal@@AEAAJPEAUHWND__@@PEA_N@Z @ 0x18037D538
 * Callers:
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z @ 0x180379D40 (-Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHExtCoCreateInstance @ 0x1800CEDF0 (SHExtCoCreateInstance.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CMtPtLocal::_TryLowPrivilegeDeviceSafeRemoval(CMtPtLocal *this, HWND a2, bool *a3)
{
  __int64 FileW; // r12
  signed int Error; // esi
  HWND DeviceInfoList; // rdi
  unsigned int v8; // r14d
  WCHAR *v9; // r15
  __int64 v10; // rbx
  CONFIGRET Device_IDW; // eax
  char v12; // al
  char v13; // bl
  LSTATUS v14; // eax
  LSTATUS ValueW; // eax
  __int64 v16; // rbx
  int hTemplateFile; // [rsp+30h] [rbp-D0h]
  SIZE_T uBytes; // [rsp+48h] [rbp-B8h] BYREF
  HKEY phkResult; // [rsp+50h] [rbp-B0h] BYREF
  DWORD BytesReturned; // [rsp+58h] [rbp-A8h] BYREF
  DEVNODE pdnDevInst; // [rsp+5Ch] [rbp-A4h] BYREF
  ULONG pulRegDataType; // [rsp+60h] [rbp-A0h] BYREF
  int v25; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 v26; // [rsp+68h] [rbp-98h] BYREF
  __int64 OutBuffer; // [rsp+70h] [rbp-90h] BYREF
  int v28; // [rsp+78h] [rbp-88h]
  __int64 v29; // [rsp+80h] [rbp-80h] BYREF
  int v30; // [rsp+88h] [rbp-78h]
  int v31; // [rsp+90h] [rbp-70h] BYREF
  __int64 v32; // [rsp+94h] [rbp-6Ch]
  __int64 v33; // [rsp+9Ch] [rbp-64h]
  __int64 v34; // [rsp+A4h] [rbp-5Ch]
  int v35; // [rsp+ACh] [rbp-54h]
  CLSID pclsid; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD v37[12]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR FileName[8]; // [rsp+F0h] [rbp-10h] BYREF
  OLECHAR pvData[40]; // [rsp+100h] [rbp+0h] BYREF
  WCHAR Buffer[200]; // [rsp+150h] [rbp+50h] BYREF

  *a3 = 0;
  StringCchCopyW((char *)FileName, 7LL, (char *)L"\\\\.\\A:");
  FileName[4] = (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 26));
  FileW = (__int64)CreateFileW(FileName, 0x80u, 7u, 0LL, 3u, 0x80u, 0LL);
  if ( FileW == -1 )
    Error = ResultFromKnownLastError();
  else
    Error = 0;
  OutBuffer = 0LL;
  v28 = 0;
  if ( Error < 0
    || (BytesReturned = 0, !DeviceIoControl((HANDLE)FileW, 0x2D1080u, 0LL, 0, &OutBuffer, 0xCu, &BytesReturned, 0LL))
    && (Error = ResultFromKnownLastError(), Error < 0) )
  {
    DeviceInfoList = a2;
    goto LABEL_17;
  }
  if ( (_DWORD)OutBuffer != 7 )
  {
    Error = -2147467259;
LABEL_77:
    if ( FileW != -1 )
      CloseHandle((HANDLE)FileW);
    return (unsigned int)Error;
  }
  DeviceInfoList = (HWND)DevObjCreateDeviceInfoList(0LL, 0LL, 0LL, 0LL, 0LL);
  if ( DeviceInfoList == HWND_MESSAGE|0x2LL )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
    {
LABEL_17:
      v8 = 0;
      goto LABEL_37;
    }
  }
  if ( !(unsigned int)DevObjGetClassDevs(DeviceInfoList, &GUID_DEVINTERFACE_DISK, 0LL, 18LL, 0LL, 0LL) )
  {
    Error = ResultFromKnownLastError();
    goto LABEL_17;
  }
  v8 = 0;
  while ( 1 )
  {
    v31 = 32;
    v32 = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    v35 = 0;
    if ( (unsigned int)DevObjEnumDeviceInterfaces(DeviceInfoList, 0LL, &GUID_DEVINTERFACE_DISK, v8, &v31) )
      Error = 0;
    else
      Error = ResultFromKnownLastError();
    LODWORD(uBytes) = 0;
    v9 = 0LL;
    if ( Error >= 0 )
    {
      if ( (unsigned int)DevObjGetDeviceInterfaceDetail(DeviceInfoList, &v31, 0LL, 0LL, &uBytes, 0LL, hTemplateFile)
        || ResultFromKnownLastError() != -2147024774 )
      {
        Error = -2147418113;
      }
      else
      {
        v9 = (WCHAR *)LocalAlloc(0x40u, (unsigned int)uBytes);
        Error = v9 == 0LL ? 0x8007000E : 0;
      }
    }
    memset_0(v37, 0, sizeof(v37));
    if ( Error < 0 )
      goto LABEL_27;
    *(_DWORD *)v9 = 8;
    v37[0] = 48;
    if ( !(unsigned int)DevObjGetDeviceInterfaceDetail(
                          DeviceInfoList,
                          &v31,
                          v9,
                          (unsigned int)uBytes,
                          0LL,
                          v37,
                          hTemplateFile) )
    {
      Error = ResultFromKnownLastError();
LABEL_27:
      v10 = -1LL;
      if ( Error < 0 )
        goto LABEL_31;
    }
    v10 = (__int64)CreateFileW(v9 + 2, 0x100080u, 3u, 0LL, 3u, 0x80u, 0LL);
    Error = v10 == -1 ? ResultFromKnownLastError() : 0;
LABEL_31:
    v29 = 0LL;
    v30 = 0;
    if ( Error < 0 )
      goto LABEL_36;
    BytesReturned = 0;
    if ( DeviceIoControl((HANDLE)v10, 0x2D1080u, 0LL, 0, &v29, 0xCu, &BytesReturned, 0LL) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_36;
    }
    if ( HIDWORD(v29) == HIDWORD(OutBuffer) )
      break;
LABEL_36:
    CloseHandle((HANDLE)v10);
    LocalFree(v9);
    ++v8;
LABEL_37:
    if ( Error < 0 )
      goto LABEL_77;
  }
  CloseHandle((HANDLE)FileW);
  FileW = -1LL;
  CloseHandle((HANDLE)v10);
  memset_0(Buffer, 0, sizeof(Buffer));
  Device_IDW = CM_Get_Device_IDW(v37[5], Buffer, 0xC8u, 0);
  pdnDevInst = 0;
  if ( Device_IDW )
    Error = -2147467259;
  else
    Error = CM_Locate_DevNodeW(&pdnDevInst, Buffer, 0) != 0 ? 0x80004005 : 0;
  while ( Error >= 0 )
  {
    v25 = 0;
    Error = 0;
    BytesReturned = 4;
    if ( CM_Get_DevNode_Registry_Property_ExW(pdnDevInst, 0x10u, &pulRegDataType, &v25, &BytesReturned, 0, 0LL)
      || pulRegDataType != 4
      || BytesReturned < 4 )
    {
      v12 = 0;
      Error = -2147467259;
      v25 = 0;
    }
    else
    {
      v12 = v25;
    }
    if ( Error < 0 )
      break;
    if ( (v12 & 4) != 0 )
    {
      if ( CM_Get_Device_IDW(pdnDevInst, Buffer, 0xC8u, 0) )
      {
        Error = -2147467259;
        v26 = 0LL;
        goto LABEL_75;
      }
      Error = 0;
      v13 = 0;
      v14 = RegOpenKeyExW(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\HotPlugProvider",
              0,
              0x20019u,
              &phkResult);
      if ( v14 )
      {
        if ( v14 > 0 )
          Error = (unsigned __int16)v14 | 0x80070000;
        else
          Error = v14;
      }
      else
      {
        v13 = 1;
      }
      if ( Error >= 0 )
      {
        pulRegDataType = 78;
        ValueW = RegGetValueW(phkResult, 0LL, 0LL, 2u, 0LL, pvData, &pulRegDataType);
        if ( ValueW )
        {
          if ( ValueW > 0 )
            Error = (unsigned __int16)ValueW | 0x80070000;
          else
            Error = ValueW;
        }
      }
      if ( v13 )
        RegCloseKey(phkResult);
      if ( Error >= 0 )
        Error = CLSIDFromString(pvData, &pclsid);
      break;
    }
    BytesReturned = 0;
    if ( CM_Get_Parent_Ex(&BytesReturned, pdnDevInst, 0, 0LL) || !BytesReturned )
    {
      Error = -2147467259;
    }
    else
    {
      Error = 0;
      pdnDevInst = BytesReturned;
    }
  }
  v26 = 0LL;
  if ( Error >= 0 )
  {
    Error = SHExtCoCreateInstance(
              (__int64)&pclsid,
              0LL,
              1LL,
              2,
              (__int64)&GUID_4d16bc13_22e4_4126_8cae_705a7a9dd787,
              (__int64)&v26);
    if ( Error >= 0 )
    {
      v16 = v26;
      *a3 = 1;
      Error = (*(__int64 (__fastcall **)(__int64, HWND, WCHAR *, __int64))(*(_QWORD *)v16 + 24LL))(v16, a2, Buffer, 5LL);
    }
  }
LABEL_75:
  LocalFree(v9);
  if ( v26 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    goto LABEL_77;
  }
  return (unsigned int)Error;
}
