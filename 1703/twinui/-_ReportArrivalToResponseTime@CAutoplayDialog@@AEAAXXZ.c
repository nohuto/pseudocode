/*
 * XREFs of ?_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ @ 0x1801E362C
 * Callers:
 *     ?_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z @ 0x1801E248C (-_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z.c)
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ @ 0x1801E4890 (-_TryShowUI@CAutoplayDialog@@EEAAJXZ.c)
 * Callees:
 *     Template_q @ 0x1800818DC (Template_q.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800B149C (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x1800B14E0 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     Template_qzzzz @ 0x1801E4D68 (Template_qzzzz.c)
 */

// local variable allocation has failed, the output may be wrong!
void __fastcall CAutoplayDialog::_ReportArrivalToResponseTime(CAutoplayDialog *this)
{
  bool v1; // zf
  CAutoplayDialog *v2; // rsi
  unsigned __int64 v3; // r12
  HSTRING__ *v4; // rbx
  char v5; // r13
  HSTRING__ *v6; // r14
  HSTRING__ *v7; // r15
  HSTRING v8; // rdi
  __int64 v9; // rax
  int ObjectProperties; // r13d
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rax
  int v14; // eax
  HSTRING__ *v15; // rsi
  _FILETIME v16; // r12
  int v17; // eax
  HSTRING v18; // rbx
  PCWSTR StringRawBuffer; // rax
  unsigned int v20; // r9d
  HSTRING__ *v21; // r12
  _FILETIME v22; // r13
  unsigned int v23; // ebx
  int v24; // r8d
  __int64 v25; // rdx
  _OWORD *v26; // rdx
  __int64 v27; // rdx
  const wchar_t *v28; // rdx
  int v29; // eax
  __int64 v30; // rdx
  HSTRING__ **v31; // rdx
  __int64 v32; // rdx
  _FILETIME *v33; // rdx
  __int64 v34; // rax
  int hstring; // r13d
  __int64 Property; // rax
  const wchar_t *v37; // rdx
  __int64 v38; // rax
  const wchar_t *v39; // rdx
  __int64 v40; // rax
  const wchar_t *v41; // rdx
  __int64 v42; // rax
  const wchar_t *v43; // rdx
  wchar_t *pszDeviceIDAlt; // rax
  wchar_t *pszParams; // rax
  unsigned __int64 v46; // rdx
  const wchar_t *v47; // rax
  const wchar_t *v48; // rax
  wchar_t *v49; // rax
  wchar_t *v50; // rax
  const _EVENT_DESCRIPTOR *v51; // rdx
  const wchar_t *v52; // r13
  const wchar_t *v53; // r12
  const wchar_t *_Arg3; // rsi
  const wchar_t *v55; // rax
  unsigned __int64 v56; // rcx
  const _EVENT_DESCRIPTOR *v57; // rdx
  wchar_t *_Arg4; // [rsp+30h] [rbp-D8h]
  wchar_t *_Arg4a; // [rsp+30h] [rbp-D8h]
  wchar_t *_Arg4b; // [rsp+30h] [rbp-D8h]
  wchar_t *RegHandle; // [rsp+38h] [rbp-D0h]
  wchar_t *RegHandlea; // [rsp+38h] [rbp-D0h]
  wchar_t *RegHandleb; // [rsp+38h] [rbp-D0h]
  const _DEVPROPERTY *pProperties; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v65; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 _Arg1; // [rsp+58h] [rbp-B0h]
  int v67; // [rsp+60h] [rbp-A8h]
  unsigned int v68; // [rsp+64h] [rbp-A4h]
  Windows::Internal::String strParent; // [rsp+68h] [rbp-A0h]
  _FILETIME ftFirstInstallTimeOfGreatestAncestor; // [rsp+70h] [rbp-98h] BYREF
  _FILETIME ftCurrent; // [rsp+78h] [rbp-90h]
  Windows::Internal::String strModelName; // [rsp+80h] [rbp-88h] BYREF
  Windows::Internal::String strDeviceInstanceId; // [rsp+88h] [rbp-80h] BYREF
  Windows::Internal::String v74; // [rsp+90h] [rbp-78h] BYREF
  CAutoplayDialog *v75; // [rsp+98h] [rbp-70h]
  __int64 v76; // [rsp+A0h] [rbp-68h]
  Windows::Internal::String strHardwareId; // [rsp+A8h] [rbp-60h]
  Windows::Internal::String strManufacturer; // [rsp+B0h] [rbp-58h] BYREF
  Windows::Internal::String strPrimaryCategory; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE guidContainerID[25]; // [rsp+C0h] [rbp-48h] OVERLAPPED BYREF

  v1 = (this->_fOptions & 0x40) == 0;
  v2 = this;
  v75 = this;
  if ( !v1 )
    return;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AutoPlay_Calculate_Response_Time_Start);
  strHardwareId._hstring = (HSTRING__ *)&v2->_guidContainerID;
  LODWORD(v3) = 0;
  v4 = 0LL;
  v5 = 0;
  _Arg1 = 0LL;
  v6 = 0LL;
  strDeviceInstanceId._hstring = 0LL;
  v7 = 0LL;
  LOBYTE(pProperties) = 0;
  v8 = 0LL;
  strManufacturer._hstring = 0LL;
  strPrimaryCategory._hstring = 0LL;
  *(_QWORD *)guidContainerID = 0LL;
  v9 = *(_QWORD *)&sguidMachineContainerID.Data1 - *(_QWORD *)&v2->_guidContainerID.Data1;
  if ( *(_QWORD *)&sguidMachineContainerID.Data1 == *(_QWORD *)&v2->_guidContainerID.Data1 )
    v9 = *(_QWORD *)sguidMachineContainerID.Data4 - *(_QWORD *)v2->_guidContainerID.Data4;
  if ( v9 )
  {
    v74._hstring = 0LL;
    if ( (dword_1806873F0 & 1) == 0 )
    {
      Keys_2[0].Store = DEVPROP_STORE_SYSTEM;
      dword_1806873F0 |= 1u;
      Keys_2[0].Key = DEVPKEY_Device_InstanceId;
      Keys_2[0].LocaleName = 0LL;
    }
    ObjectProperties = DevGetObjectProperties(1LL, v2->_pszDeviceID, 0LL, 1LL);
    if ( ObjectProperties >= 0 )
    {
      v11 = HIDWORD(pProperties);
      v12 = v65;
      if ( HIDWORD(pProperties) != 1 || *(_DWORD *)(v65 + 16) != 256 )
        goto LABEL_19;
      v13 = *(_QWORD *)v65 - *(_QWORD *)&DEVPKEY_Device_InstanceId.fmtid.Data1;
      if ( *(_QWORD *)v65 == *(_QWORD *)&DEVPKEY_Device_InstanceId.fmtid.Data1 )
        v13 = *(_QWORD *)(v65 + 8) - *(_QWORD *)DEVPKEY_Device_InstanceId.fmtid.Data4;
      if ( !v13 && *(_DWORD *)(v65 + 32) == 18 )
      {
        if ( *(_QWORD *)(v65 + 40) )
        {
          v14 = Windows::Internal::String::_InitializeHelper(&v74, *(const wchar_t **)(v65 + 40));
          v12 = v65;
          ObjectProperties = v14;
          v11 = HIDWORD(pProperties);
        }
        else
        {
          ObjectProperties = -2147467261;
        }
      }
      else
      {
LABEL_19:
        ObjectProperties = -2147418113;
      }
      DevFreeObjectProperties(v11, v12);
    }
    v15 = 0LL;
    v16 = 0LL;
    strModelName._hstring = 0LL;
    ftCurrent = 0LL;
    if ( ObjectProperties >= 0 )
    {
      ftFirstInstallTimeOfGreatestAncestor = 0LL;
      v17 = Windows::Internal::String::Initialize(
              (Windows::Internal::String *)&ftFirstInstallTimeOfGreatestAncestor,
              &v74._hstring);
      v18 = (HSTRING)ftFirstInstallTimeOfGreatestAncestor;
      if ( v17 >= 0 )
      {
        LODWORD(strParent._hstring) = 0;
        do
        {
          if ( (dword_1806873F0 & 2) == 0 )
          {
            Keys_3[0].Store = DEVPROP_STORE_SYSTEM;
            dword_1806873F0 |= 2u;
            Keys_3[0].Key = DEVPKEY_Device_ContainerId;
            Keys_3[1].Key = DEVPKEY_Device_Parent;
            Keys_3[2].Key = DEVPKEY_Device_LastArrivalDate;
            Keys_3[3].Key = DEVPKEY_Device_FirstInstallDate;
            Keys_3[0].LocaleName = 0LL;
            Keys_3[1].Store = DEVPROP_STORE_SYSTEM;
            Keys_3[1].LocaleName = 0LL;
            Keys_3[2].Store = DEVPROP_STORE_SYSTEM;
            Keys_3[2].LocaleName = 0LL;
            Keys_3[3].Store = DEVPROP_STORE_SYSTEM;
            Keys_3[3].LocaleName = 0LL;
          }
          StringRawBuffer = WindowsGetStringRawBuffer(v18, 0LL);
          v67 = DevGetObjectProperties(3LL, StringRawBuffer, 0LL, 4LL);
          if ( v67 < 0 )
          {
            v16 = ftCurrent;
            goto LABEL_88;
          }
          v20 = v68;
          v21 = 0LL;
          v22 = 0LL;
          if ( v68 == 4 )
          {
            v23 = 0;
            do
            {
              v24 = *(_DWORD *)(v76 + 48LL * v23 + 16);
              if ( v24 != 2 )
                goto LABEL_41;
              v25 = *(_QWORD *)(v76 + 48LL * v23) - *(_QWORD *)&DEVPKEY_Device_ContainerId.fmtid.Data1;
              if ( !v25 )
                v25 = *(_QWORD *)(v76 + 48LL * v23 + 8) - *(_QWORD *)DEVPKEY_Device_ContainerId.fmtid.Data4;
              if ( !v25
                && (v26 = *(_OWORD **)(v76 + 48LL * v23 + 40)) != 0LL
                && *(_DWORD *)(v76 + 48LL * v23 + 32) == 13 )
              {
                *(_OWORD *)&guidContainerID[8] = *v26;
              }
              else
              {
LABEL_41:
                if ( v24 != 8 )
                  goto LABEL_48;
                v27 = *(_QWORD *)(v76 + 48LL * v23) - *(_QWORD *)&DEVPKEY_Device_Parent.fmtid.Data1;
                if ( !v27 )
                  v27 = *(_QWORD *)(v76 + 48LL * v23 + 8) - *(_QWORD *)DEVPKEY_Device_Parent.fmtid.Data4;
                if ( !v27
                  && (v28 = *(const wchar_t **)(v76 + 48LL * v23 + 40)) != 0LL
                  && *(_DWORD *)(v76 + 48LL * v23 + 32) == 18 )
                {
                  v29 = Windows::Internal::String::_InitializeHelper(
                          (Windows::Internal::String *)&ftFirstInstallTimeOfGreatestAncestor,
                          v28);
                  v20 = v68;
                  v67 = v29;
                }
                else
                {
LABEL_48:
                  if ( v24 != 102 )
                    goto LABEL_50;
                  v30 = *(_QWORD *)(v76 + 48LL * v23) - *(_QWORD *)&DEVPKEY_Device_LastArrivalDate.fmtid.Data1;
                  if ( !v30 )
                    v30 = *(_QWORD *)(v76 + 48LL * v23 + 8) - *(_QWORD *)DEVPKEY_Device_LastArrivalDate.fmtid.Data4;
                  if ( !v30
                    && (v31 = *(HSTRING__ ***)(v76 + 48LL * v23 + 40)) != 0LL
                    && *(_DWORD *)(v76 + 48LL * v23 + 32) == 16 )
                  {
                    v21 = *v31;
                  }
                  else
                  {
LABEL_50:
                    if ( v24 == 101 )
                    {
                      v32 = *(_QWORD *)(v76 + 48LL * v23) - *(_QWORD *)&DEVPKEY_Device_FirstInstallDate.fmtid.Data1;
                      if ( !v32 )
                        v32 = *(_QWORD *)(v76 + 48LL * v23 + 8) - *(_QWORD *)DEVPKEY_Device_FirstInstallDate.fmtid.Data4;
                      if ( !v32 )
                      {
                        v33 = *(_FILETIME **)(v76 + 48LL * v23 + 40);
                        if ( v33 )
                        {
                          if ( *(_DWORD *)(v76 + 48LL * v23 + 32) == 16 )
                            v22 = *v33;
                        }
                      }
                    }
                  }
                }
              }
              ++v23;
            }
            while ( v23 < v20 );
            v18 = (HSTRING)ftFirstInstallTimeOfGreatestAncestor;
          }
          else
          {
            v67 = -2147418113;
          }
          v34 = *(_QWORD *)&guidContainerID[8] - *(_QWORD *)strHardwareId._hstring;
          if ( *(_QWORD *)&guidContainerID[8] == *(_QWORD *)strHardwareId._hstring )
            v34 = *(_QWORD *)&guidContainerID[16] - *((_QWORD *)strHardwareId._hstring + 1);
          if ( v34 )
          {
            v16 = ftCurrent;
            hstring = 1;
            LODWORD(strParent._hstring) = 1;
          }
          else
          {
            v15 = v21;
            strModelName._hstring = v21;
            v16 = v22;
            ftCurrent = v22;
            hstring = (int)strParent._hstring;
          }
          DevFreeObjectProperties(v20, v76);
          if ( v67 < 0 )
            goto LABEL_88;
        }
        while ( !hstring );
        if ( (dword_1806873F0 & 4) == 0 )
        {
          Keys_1[0].Store = DEVPROP_STORE_SYSTEM;
          dword_1806873F0 |= 4u;
          Keys_1[0].Key = DEVPKEY_Device_HardwareIds;
          Keys_1[1].Key = DEVPKEY_DeviceContainer_Manufacturer;
          Keys_1[2].Key = DEVPKEY_DeviceContainer_ModelName;
          Keys_1[3].Key = DEVPKEY_DeviceContainer_PrimaryCategory;
          Keys_1[0].LocaleName = 0LL;
          Keys_1[1].Store = DEVPROP_STORE_SYSTEM;
          Keys_1[1].LocaleName = 0LL;
          Keys_1[2].Store = DEVPROP_STORE_SYSTEM;
          Keys_1[2].LocaleName = 0LL;
          Keys_1[3].Store = DEVPROP_STORE_SYSTEM;
          Keys_1[3].LocaleName = 0LL;
        }
        StringFromGUID2((const GUID *const)strHardwareId._hstring, (LPOLESTR)&guidContainerID[24], 39);
        if ( (int)DevGetObjectProperties(2LL, &guidContainerID[24], 0LL, 4LL) >= 0 )
        {
          Property = DevFindProperty(
                       &DEVPKEY_Device_HardwareIds,
                       0LL,
                       0LL,
                       HIDWORD(pProperties),
                       v65,
                       (char *)&pProperties + 4,
                       &v65);
          if ( Property )
          {
            if ( *(_DWORD *)(Property + 32) == 8210 )
            {
              v37 = *(const wchar_t **)(Property + 40);
              if ( v37 )
              {
                Windows::Internal::String::_InitializeHelper(&strManufacturer, v37);
                v6 = strManufacturer._hstring;
              }
            }
          }
          v38 = DevFindProperty(
                  &DEVPKEY_DeviceContainer_Manufacturer,
                  0LL,
                  0LL,
                  HIDWORD(pProperties),
                  v65,
                  _Arg4,
                  RegHandle);
          if ( v38 )
          {
            if ( *(_DWORD *)(v38 + 32) == 18 )
            {
              v39 = *(const wchar_t **)(v38 + 40);
              if ( v39 )
              {
                Windows::Internal::String::_InitializeHelper(&strPrimaryCategory, v39);
                v7 = strPrimaryCategory._hstring;
              }
            }
          }
          v40 = DevFindProperty(
                  &DEVPKEY_DeviceContainer_ModelName,
                  0LL,
                  0LL,
                  HIDWORD(pProperties),
                  v65,
                  _Arg4a,
                  RegHandlea);
          if ( v40 )
          {
            if ( *(_DWORD *)(v40 + 32) == 18 )
            {
              v41 = *(const wchar_t **)(v40 + 40);
              if ( v41 )
                Windows::Internal::String::_InitializeHelper(&strDeviceInstanceId, v41);
            }
          }
          v42 = DevFindProperty(
                  &DEVPKEY_DeviceContainer_PrimaryCategory,
                  0LL,
                  0LL,
                  HIDWORD(pProperties),
                  v65,
                  _Arg4b,
                  RegHandleb);
          if ( v42 )
          {
            if ( *(_DWORD *)(v42 + 32) == 18 )
            {
              v43 = *(const wchar_t **)(v42 + 40);
              if ( v43 )
              {
                Windows::Internal::String::_InitializeHelper((Windows::Internal::String *)guidContainerID, v43);
                v8 = *(HSTRING *)guidContainerID;
              }
            }
          }
          DevFreeObjectProperties(HIDWORD(pProperties), v65);
        }
      }
LABEL_88:
      if ( v18 )
        WindowsDeleteString(v18);
      v4 = strDeviceInstanceId._hstring;
    }
    if ( (_DWORD)v15 || HIDWORD(strModelName._hstring) )
    {
      GetSystemTimeAsFileTime((LPFILETIME)&strModelName);
      if ( v16.dwLowDateTime || ftCurrent.dwHighDateTime )
      {
        if ( (pszDeviceIDAlt = v75->_pszDeviceIDAlt) != 0LL && *pszDeviceIDAlt
          || (pszParams = v75->_pszParams) != 0LL && *pszParams )
        {
          v46 = 20000000LL;
        }
        else
        {
          v46 = 50000000LL;
        }
        if ( (unsigned __int64)v15 < *(_QWORD *)&v16 || (unsigned __int64)v15 - *(_QWORD *)&v16 < v46 )
          LOBYTE(pProperties) = 1;
      }
      v3 = ((char *)strModelName._hstring - (char *)v15) / 0x2710uLL;
      _Arg1 = v3;
    }
    else
    {
      LODWORD(v3) = _Arg1;
    }
    if ( v74._hstring )
      WindowsDeleteString(v74._hstring);
    v5 = (char)pProperties;
    v2 = v75;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AutoPlay_Calculate_Response_Time_Stop);
  v47 = WindowsGetStringRawBuffer(v8, 0LL);
  if ( !StrCmpNW(v47, L"Computer", 8) )
    goto LABEL_141;
  v48 = WindowsGetStringRawBuffer(v8, 0LL);
  if ( !StrCmpNW(v48, L"Storage.Optical", 15) )
    goto LABEL_141;
  v49 = v2->_pszDeviceIDAlt;
  if ( !v49 || !*v49 )
  {
    v50 = v2->_pszParams;
    if ( !v50 || !*v50 )
    {
      if ( v5 )
      {
        if ( v2->_fAutoInvoke )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x20000) == 0 )
            goto LABEL_141;
          v52 = WindowsGetStringRawBuffer(v8, 0LL);
          v53 = WindowsGetStringRawBuffer(v4, 0LL);
          _Arg3 = WindowsGetStringRawBuffer(v7, 0LL);
          v55 = WindowsGetStringRawBuffer(v6, 0LL);
          v57 = &AutoPlay_Device_FirstConnect_ToDefaultLaunch;
        }
        else
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x20000) == 0 )
            goto LABEL_141;
          v52 = WindowsGetStringRawBuffer(v8, 0LL);
          v53 = WindowsGetStringRawBuffer(v4, 0LL);
          _Arg3 = WindowsGetStringRawBuffer(v7, 0LL);
          v55 = WindowsGetStringRawBuffer(v6, 0LL);
          v57 = &AutoPlay_Device_FirstConnect_ToUI;
        }
      }
      else if ( v2->_fAutoInvoke )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x20000) == 0 )
          goto LABEL_141;
        v52 = WindowsGetStringRawBuffer(v8, 0LL);
        v53 = WindowsGetStringRawBuffer(v4, 0LL);
        _Arg3 = WindowsGetStringRawBuffer(v7, 0LL);
        v55 = WindowsGetStringRawBuffer(v6, 0LL);
        v57 = &AutoPlay_Device_NthConnect_ToDefaultLaunch;
      }
      else
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x20000) == 0 )
          goto LABEL_141;
        v52 = WindowsGetStringRawBuffer(v8, 0LL);
        v53 = WindowsGetStringRawBuffer(v4, 0LL);
        _Arg3 = WindowsGetStringRawBuffer(v7, 0LL);
        v55 = WindowsGetStringRawBuffer(v6, 0LL);
        v57 = &AutoPlay_Device_NthConnect_ToUI;
      }
      goto LABEL_140;
    }
  }
  if ( !v5 )
  {
    if ( v2->_fAutoInvoke )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x20000) == 0 )
        goto LABEL_141;
      v52 = WindowsGetStringRawBuffer(v8, 0LL);
      v53 = WindowsGetStringRawBuffer(v4, 0LL);
      _Arg3 = WindowsGetStringRawBuffer(v7, 0LL);
      v55 = WindowsGetStringRawBuffer(v6, 0LL);
      v57 = &AutoPlay_Volume_NthConnect_ToDefaultLaunch;
    }
    else
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x20000) == 0 )
        goto LABEL_141;
      v52 = WindowsGetStringRawBuffer(v8, 0LL);
      v53 = WindowsGetStringRawBuffer(v4, 0LL);
      _Arg3 = WindowsGetStringRawBuffer(v7, 0LL);
      v55 = WindowsGetStringRawBuffer(v6, 0LL);
      v57 = &AutoPlay_Volume_NthConnect_ToUI;
    }
LABEL_140:
    Template_qzzzz(v56, v57, _Arg1, v55, _Arg3, v53, v52);
    goto LABEL_141;
  }
  if ( v2->_fAutoInvoke )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x20000) != 0 )
    {
      v51 = &AutoPlay_Volume_FirstConnect_ToDefaultLaunch;
LABEL_123:
      Template_q(Microsoft_Windows_Immersive_ShellHandle, v51, v3);
    }
  }
  else if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x20000) != 0 )
  {
    v51 = &AutoPlay_Volume_FirstConnect_ToUI;
    goto LABEL_123;
  }
LABEL_141:
  if ( v8 )
    WindowsDeleteString(v8);
  if ( v4 )
    WindowsDeleteString(v4);
  if ( v7 )
    WindowsDeleteString(v7);
  if ( v6 )
    WindowsDeleteString(v6);
}
