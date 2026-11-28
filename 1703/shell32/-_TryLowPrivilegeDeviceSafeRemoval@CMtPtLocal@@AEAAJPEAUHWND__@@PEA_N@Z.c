/*
 * XREFs of ?_TryLowPrivilegeDeviceSafeRemoval@CMtPtLocal@@AEAAJPEAUHWND__@@PEA_N@Z @ 0x1802E6DEC
 * Callers:
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z @ 0x1802E3A50 (-Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x180034474 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMtPtLocal::_TryLowPrivilegeDeviceSafeRemoval(CMtPtLocal *this, HWND a2, bool *a3)
{
  WCHAR *v3; // rdx
  __int64 v5; // r9
  WCHAR v6; // ax
  WCHAR *v7; // rcx
  WCHAR *v8; // rax
  HANDLE FileW; // r14
  signed int Error; // ebx
  HKEY DeviceInfoList; // rdi
  unsigned int v12; // r12d
  WCHAR *v13; // r15
  signed int v14; // eax
  __int64 v15; // rsi
  CONFIGRET Device_IDW; // eax
  char v17; // al
  char v18; // di
  LSTATUS v19; // eax
  LSTATUS ValueW; // eax
  LPVOID v21; // rcx
  int hTemplateFile; // [rsp+30h] [rbp-D0h]
  SIZE_T uBytes; // [rsp+48h] [rbp-B8h] BYREF
  HKEY phkResult; // [rsp+50h] [rbp-B0h] BYREF
  DWORD BytesReturned; // [rsp+58h] [rbp-A8h] BYREF
  DEVNODE pdnDevInst; // [rsp+5Ch] [rbp-A4h] BYREF
  int v29; // [rsp+60h] [rbp-A0h] BYREF
  ULONG pulRegDataType; // [rsp+64h] [rbp-9Ch] BYREF
  LPVOID v31; // [rsp+68h] [rbp-98h] BYREF
  __int64 OutBuffer; // [rsp+70h] [rbp-90h] BYREF
  int v33; // [rsp+78h] [rbp-88h]
  __int64 v34; // [rsp+80h] [rbp-80h] BYREF
  int v35; // [rsp+88h] [rbp-78h]
  int v36; // [rsp+90h] [rbp-70h] BYREF
  __int64 v37; // [rsp+94h] [rbp-6Ch]
  __int64 v38; // [rsp+9Ch] [rbp-64h]
  __int64 v39; // [rsp+A4h] [rbp-5Ch]
  int v40; // [rsp+ACh] [rbp-54h]
  CLSID pclsid; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD v42[12]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR FileName[8]; // [rsp+F0h] [rbp-10h] BYREF
  OLECHAR pvData[40]; // [rsp+100h] [rbp+0h] BYREF
  WCHAR Buffer[200]; // [rsp+150h] [rbp+50h] BYREF

  *a3 = 0;
  v3 = FileName;
  v5 = 7LL;
  do
  {
    if ( v5 == -2147483639 )
      break;
    v6 = *(WCHAR *)((char *)v3 + (char *)L"\\\\.\\A:" - (char *)FileName);
    if ( !v6 )
      break;
    *v3++ = v6;
    --v5;
  }
  while ( v5 );
  v7 = (WCHAR *)*((unsigned __int16 *)this + 26);
  v8 = v3 - 1;
  if ( v5 )
    v8 = v3;
  *v8 = 0;
  FileName[4] = (unsigned __int16)CharUpperW(v7);
  FileW = CreateFileW(FileName, 0x80u, 7u, 0LL, 3u, 0x80u, 0LL);
  if ( FileW == (HANDLE)-1LL )
    Error = ResultFromKnownLastError();
  else
    Error = 0;
  OutBuffer = 0LL;
  v33 = 0;
  if ( Error < 0 )
    goto LABEL_15;
  BytesReturned = 0;
  if ( !DeviceIoControl(FileW, 0x2D1080u, 0LL, 0, &OutBuffer, 0xCu, &BytesReturned, 0LL) )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      goto LABEL_15;
  }
  if ( (_DWORD)OutBuffer == 7 )
  {
    DeviceInfoList = (HKEY)DevObjCreateDeviceInfoList(0LL, 0LL, 0LL, 0LL, 0LL);
    if ( DeviceInfoList == HKEY_CURRENT_USER_LOCAL_SETTINGS|0x7FFFFFF8LL )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_16;
    }
    if ( !(unsigned int)DevObjGetClassDevs(DeviceInfoList, &GUID_DEVINTERFACE_DISK, 0LL, 18LL, 0LL, 0LL) )
    {
      Error = ResultFromKnownLastError();
      goto LABEL_16;
    }
    v12 = 0;
    while ( 1 )
    {
LABEL_17:
      v36 = 32;
      v37 = 0LL;
      v38 = 0LL;
      v39 = 0LL;
      v40 = 0;
      if ( (unsigned int)DevObjEnumDeviceInterfaces(DeviceInfoList, 0LL, &GUID_DEVINTERFACE_DISK, v12, &v36) )
      {
        v13 = 0LL;
        LODWORD(uBytes) = 0;
      }
      else
      {
        v14 = ResultFromKnownLastError();
        LODWORD(uBytes) = 0;
        Error = v14;
        v13 = 0LL;
        if ( v14 < 0 )
          goto LABEL_31;
      }
      if ( (unsigned int)DevObjGetDeviceInterfaceDetail(DeviceInfoList, &v36, 0LL, 0LL, &uBytes, 0LL, hTemplateFile)
        || ResultFromKnownLastError() != -2147024774 )
      {
        Error = -2147418113;
      }
      else
      {
        Error = -2147024882;
        v13 = (WCHAR *)LocalAlloc(0x40u, (unsigned int)uBytes);
        if ( v13 )
          Error = 0;
      }
LABEL_31:
      memset_0(v42, 0, sizeof(v42));
      if ( Error < 0 )
        goto LABEL_34;
      *(_DWORD *)v13 = 8;
      v42[0] = 48;
      if ( !(unsigned int)DevObjGetDeviceInterfaceDetail(
                            DeviceInfoList,
                            &v36,
                            v13,
                            (unsigned int)uBytes,
                            0LL,
                            v42,
                            hTemplateFile) )
      {
        Error = ResultFromKnownLastError();
LABEL_34:
        v15 = -1LL;
        if ( Error < 0 )
          goto LABEL_38;
      }
      v15 = (__int64)CreateFileW(v13 + 2, 0x100080u, 3u, 0LL, 3u, 0x80u, 0LL);
      if ( v15 == -1 )
        Error = ResultFromKnownLastError();
      else
        Error = 0;
LABEL_38:
      v34 = 0LL;
      v35 = 0;
      if ( Error >= 0 )
      {
        BytesReturned = 0;
        if ( DeviceIoControl((HANDLE)v15, 0x2D1080u, 0LL, 0, &v34, 0xCu, &BytesReturned, 0LL) )
        {
          Error = 0;
        }
        else
        {
          Error = ResultFromKnownLastError();
          if ( Error < 0 )
            goto LABEL_43;
        }
        if ( HIDWORD(v34) == HIDWORD(OutBuffer) )
        {
          CloseHandle(FileW);
          CloseHandle((HANDLE)v15);
          memset_0(Buffer, 0, sizeof(Buffer));
          Device_IDW = CM_Get_Device_IDW(v42[5], Buffer, 0xC8u, 0);
          pdnDevInst = 0;
          if ( Device_IDW )
            goto LABEL_47;
          Error = CM_Locate_DevNodeW(&pdnDevInst, Buffer, 0) != 0 ? 0x80004005 : 0;
          while ( Error >= 0 )
          {
            v29 = 0;
            Error = 0;
            BytesReturned = 4;
            if ( CM_Get_DevNode_Registry_Property_ExW(pdnDevInst, 0x10u, &pulRegDataType, &v29, &BytesReturned, 0, 0LL)
              || pulRegDataType != 4
              || BytesReturned < 4 )
            {
              v17 = 0;
              Error = -2147467259;
              v29 = 0;
            }
            else
            {
              v17 = v29;
            }
            if ( Error < 0 )
              break;
            if ( (v17 & 4) != 0 )
            {
              if ( CM_Get_Device_IDW(pdnDevInst, Buffer, 0xC8u, 0) )
              {
                Error = -2147467259;
              }
              else
              {
                Error = 0;
                v18 = 0;
                v19 = RegOpenKeyExW(
                        HKEY_LOCAL_MACHINE,
                        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\HotPlugProvider",
                        0,
                        0x20019u,
                        &phkResult);
                if ( v19 )
                {
                  if ( v19 > 0 )
                    Error = (unsigned __int16)v19 | 0x80070000;
                  else
                    Error = v19;
                }
                else
                {
                  v18 = 1;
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
                if ( v18 )
                  RegCloseKey(phkResult);
                if ( Error >= 0 )
                  Error = CLSIDFromString(pvData, &pclsid);
              }
              break;
            }
            BytesReturned = 0;
            if ( CM_Get_Parent_Ex(&BytesReturned, pdnDevInst, 0, 0LL) || !BytesReturned )
            {
LABEL_47:
              Error = -2147467259;
            }
            else
            {
              Error = 0;
              pdnDevInst = BytesReturned;
            }
          }
          v31 = 0LL;
          if ( Error >= 0 )
          {
            Error = _SHCoCreateInstance(&pclsid, 0LL, 1u, 1, 2, &GUID_4d16bc13_22e4_4126_8cae_705a7a9dd787, &v31);
            if ( Error >= 0 )
            {
              v21 = v31;
              *a3 = 1;
              Error = (*(__int64 (__fastcall **)(LPVOID, HWND, WCHAR *, __int64))(*(_QWORD *)v21 + 24LL))(
                        v21,
                        a2,
                        Buffer,
                        5LL);
            }
          }
          LocalFree(v13);
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v31);
          return (unsigned int)Error;
        }
      }
LABEL_43:
      CloseHandle((HANDLE)v15);
      LocalFree(v13);
      ++v12;
      if ( Error < 0 )
        goto LABEL_81;
    }
  }
  Error = -2147467259;
LABEL_15:
  DeviceInfoList = phkResult;
LABEL_16:
  v12 = 0;
  if ( Error >= 0 )
    goto LABEL_17;
LABEL_81:
  if ( FileW != (HANDLE)-1LL )
    CloseHandle(FileW);
  return (unsigned int)Error;
}
