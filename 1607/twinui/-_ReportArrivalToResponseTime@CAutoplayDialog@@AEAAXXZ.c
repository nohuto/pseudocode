/*
 * XREFs of ?_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ @ 0x1802E9CC8
 * Callers:
 *     ?_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z @ 0x1802E8AEC (-_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z.c)
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ @ 0x1802EAEF0 (-_TryShowUI@CAutoplayDialog@@EEAAJXZ.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18006E17C (Template_q.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180156AA8 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ??$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z @ 0x180156AF0 (--$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180156BC8 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     Template_qzzzz @ 0x1802EB388 (Template_qzzzz.c)
 */

void __fastcall CAutoplayDialog::_ReportArrivalToResponseTime(CAutoplayDialog *this)
{
  unsigned __int64 v2; // r13
  char v3; // r12
  HSTRING v4; // rdi
  HSTRING v5; // rsi
  HSTRING v6; // r14
  HSTRING v7; // rbx
  __int64 v8; // rax
  int ObjectProperties; // r12d
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax
  int v13; // eax
  unsigned int v14; // r12d
  PCWSTR StringRawBuffer; // rax
  unsigned int v16; // r9d
  int v17; // r8d
  __int64 v18; // rdx
  __int128 *v19; // rdx
  __int64 v20; // rdx
  int v21; // eax
  __int64 v22; // rdx
  unsigned __int64 *v23; // rdx
  __int64 v24; // rdx
  unsigned __int64 *v25; // rdx
  int v26; // r12d
  __int64 v27; // rax
  _FILETIME *Property; // rax
  _FILETIME *v29; // rax
  _FILETIME *v30; // rax
  _FILETIME *v31; // rax
  _WORD *v32; // rdx
  _WORD *v33; // rdx
  unsigned __int64 v34; // rdx
  const WCHAR *v35; // rax
  const WCHAR *v36; // rax
  _WORD *v37; // rax
  _WORD *v38; // rax
  const EVENT_DESCRIPTOR *v39; // rdx
  PCWSTR v40; // r15
  PCWSTR v41; // r14
  PCWSTR v42; // rbx
  PCWSTR v43; // rax
  __int64 v44; // rcx
  void *v45; // rdx
  __int64 v46; // [rsp+30h] [rbp-D8h]
  __int64 v47; // [rsp+30h] [rbp-D8h]
  __int64 v48; // [rsp+30h] [rbp-D8h]
  __int64 v49; // [rsp+38h] [rbp-D0h]
  __int64 v50; // [rsp+38h] [rbp-D0h]
  __int64 v51; // [rsp+38h] [rbp-D0h]
  char v52; // [rsp+48h] [rbp-C0h]
  unsigned int v53; // [rsp+4Ch] [rbp-BCh] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v55; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int64 v56; // [rsp+60h] [rbp-A8h]
  unsigned int v57; // [rsp+68h] [rbp-A0h]
  int v58; // [rsp+6Ch] [rbp-9Ch]
  unsigned __int64 v59; // [rsp+70h] [rbp-98h]
  const unsigned __int16 *v60; // [rsp+78h] [rbp-90h] BYREF
  HSTRING string; // [rsp+80h] [rbp-88h] BYREF
  const unsigned __int16 *v62; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 v63; // [rsp+90h] [rbp-78h]
  unsigned __int64 v64; // [rsp+98h] [rbp-70h]
  HSTRING v65; // [rsp+A0h] [rbp-68h] BYREF
  HSTRING v66; // [rsp+A8h] [rbp-60h] BYREF
  HSTRING v67; // [rsp+B0h] [rbp-58h] BYREF
  HSTRING v68; // [rsp+B8h] [rbp-50h] BYREF
  HSTRING v69; // [rsp+C0h] [rbp-48h] BYREF
  __int128 v70; // [rsp+C8h] [rbp-40h]
  OLECHAR sz[40]; // [rsp+D8h] [rbp-30h] BYREF

  if ( (*((_BYTE *)this + 328) & 0x40) == 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AutoPlay_Calculate_Response_Time_Start);
    LODWORD(v2) = 0;
    v3 = 0;
    v4 = 0LL;
    SystemTimeAsFileTime = 0LL;
    v5 = 0LL;
    v52 = 0;
    v6 = 0LL;
    v69 = 0LL;
    v7 = 0LL;
    v68 = 0LL;
    v67 = 0LL;
    v66 = 0LL;
    v8 = sguidMachineContainerID - *((_QWORD *)this + 14);
    if ( sguidMachineContainerID == *((_QWORD *)this + 14) )
      v8 = -1LL - *((_QWORD *)this + 15);
    if ( v8 )
    {
      v65 = 0LL;
      if ( (dword_180789820 & 1) == 0 )
      {
        dword_180788A74 = 0;
        dword_180789820 |= 1u;
        *(DEVPROPKEY *)byte_180788A60 = DEVPKEY_Device_InstanceId;
        qword_180788A78 = 0LL;
      }
      ObjectProperties = DevGetObjectProperties(1LL, *((_QWORD *)this + 2), 0LL, 1LL);
      if ( ObjectProperties >= 0 )
      {
        v10 = v53;
        v11 = v55;
        if ( v53 != 1 || *(_DWORD *)(v55 + 16) != 256 )
          goto LABEL_17;
        v12 = *(_QWORD *)v55 - *(_QWORD *)&DEVPKEY_Device_InstanceId.fmtid.Data1;
        if ( *(_QWORD *)v55 == *(_QWORD *)&DEVPKEY_Device_InstanceId.fmtid.Data1 )
          v12 = *(_QWORD *)(v55 + 8) - *(_QWORD *)DEVPKEY_Device_InstanceId.fmtid.Data4;
        if ( !v12 && *(_DWORD *)(v55 + 32) == 18 )
        {
          v62 = *(const unsigned __int16 **)(v55 + 40);
          v13 = Windows::Internal::String::Initialize<unsigned short const *>((Windows::Internal::String *)&v65, &v62);
          v11 = v55;
          ObjectProperties = v13;
          v10 = v53;
        }
        else
        {
LABEL_17:
          ObjectProperties = -2147418113;
        }
        DevFreeObjectProperties(v10, v11);
      }
      v59 = 0LL;
      v56 = 0LL;
      if ( ObjectProperties >= 0 )
      {
        v14 = 0;
        string = 0LL;
        if ( (int)Windows::Internal::String::Initialize(&string, &v65) >= 0 )
        {
          v58 = 0;
          while ( 1 )
          {
            if ( (dword_180789820 & 2) == 0 )
            {
              dword_1807889F4 = 0;
              dword_180789820 |= 2u;
              *(DEVPROPKEY *)byte_1807889E0 = DEVPKEY_Device_ContainerId;
              *(DEVPROPKEY *)byte_180788A00 = DEVPKEY_Device_Parent;
              *(DEVPROPKEY *)byte_180788A20 = DEVPKEY_Device_LastArrivalDate;
              *(DEVPROPKEY *)byte_180788A40 = DEVPKEY_Device_FirstInstallDate;
              qword_1807889F8 = 0LL;
              dword_180788A14 = 0;
              qword_180788A18 = 0LL;
              dword_180788A34 = 0;
              qword_180788A38 = 0LL;
              dword_180788A54 = 0;
              qword_180788A58 = 0LL;
            }
            StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
            LODWORD(v60) = DevGetObjectProperties(3LL, StringRawBuffer, 0LL, 4LL);
            if ( (int)v60 < 0 )
              break;
            v16 = v57;
            v63 = 0LL;
            v64 = 0LL;
            if ( v57 == 4 )
            {
              do
              {
                v17 = *(_DWORD *)&v62[24 * v14 + 8];
                if ( v17 != 2 )
                  goto LABEL_38;
                v18 = *(_QWORD *)&v62[24 * v14] - *(_QWORD *)&DEVPKEY_Device_ContainerId.fmtid.Data1;
                if ( !v18 )
                  v18 = *(_QWORD *)&v62[24 * v14 + 4] - *(_QWORD *)DEVPKEY_Device_ContainerId.fmtid.Data4;
                if ( !v18 && (v19 = *(__int128 **)&v62[24 * v14 + 20]) != 0LL && *(_DWORD *)&v62[24 * v14 + 16] == 13 )
                {
                  v70 = *v19;
                }
                else
                {
LABEL_38:
                  if ( v17 != 8 )
                    goto LABEL_45;
                  v20 = *(_QWORD *)&v62[24 * v14] - *(_QWORD *)&DEVPKEY_Device_Parent.fmtid.Data1;
                  if ( !v20 )
                    v20 = *(_QWORD *)&v62[24 * v14 + 4] - *(_QWORD *)DEVPKEY_Device_Parent.fmtid.Data4;
                  if ( !v20 && *(_QWORD *)&v62[24 * v14 + 20] && *(_DWORD *)&v62[24 * v14 + 16] == 18 )
                  {
                    v60 = *(const unsigned __int16 **)&v62[24 * v14 + 20];
                    v21 = Windows::Internal::String::Initialize<unsigned short const *>(
                            (Windows::Internal::String *)&string,
                            &v60);
                    v16 = v57;
                    LODWORD(v60) = v21;
                  }
                  else
                  {
LABEL_45:
                    if ( v17 != 102 )
                      goto LABEL_47;
                    v22 = *(_QWORD *)&v62[24 * v14] - *(_QWORD *)&DEVPKEY_Device_LastArrivalDate.fmtid.Data1;
                    if ( !v22 )
                      v22 = *(_QWORD *)&v62[24 * v14 + 4] - *(_QWORD *)DEVPKEY_Device_LastArrivalDate.fmtid.Data4;
                    if ( !v22
                      && (v23 = *(unsigned __int64 **)&v62[24 * v14 + 20]) != 0LL
                      && *(_DWORD *)&v62[24 * v14 + 16] == 16 )
                    {
                      v63 = *v23;
                    }
                    else
                    {
LABEL_47:
                      if ( v17 == 101 )
                      {
                        v24 = *(_QWORD *)&v62[24 * v14] - *(_QWORD *)&DEVPKEY_Device_FirstInstallDate.fmtid.Data1;
                        if ( !v24 )
                          v24 = *(_QWORD *)&v62[24 * v14 + 4] - *(_QWORD *)DEVPKEY_Device_FirstInstallDate.fmtid.Data4;
                        if ( !v24 )
                        {
                          v25 = *(unsigned __int64 **)&v62[24 * v14 + 20];
                          if ( v25 )
                          {
                            if ( *(_DWORD *)&v62[24 * v14 + 16] == 16 )
                              v64 = *v25;
                          }
                        }
                      }
                    }
                  }
                }
                ++v14;
              }
              while ( v14 < v16 );
              LODWORD(v2) = SystemTimeAsFileTime.dwLowDateTime;
              v26 = (int)v60;
            }
            else
            {
              v26 = -2147418113;
            }
            v27 = v70 - *((_QWORD *)this + 14);
            if ( (_QWORD)v70 == *((_QWORD *)this + 14) )
              v27 = *((_QWORD *)&v70 + 1) - *((_QWORD *)this + 15);
            if ( v27 )
            {
              v58 = 1;
            }
            else
            {
              v59 = v63;
              v56 = v64;
            }
            DevFreeObjectProperties(v16, v62);
            if ( v26 < 0 )
              break;
            v14 = 0;
            if ( v58 )
            {
              if ( (dword_180789820 & 4) == 0 )
              {
                dword_180788974 = 0;
                dword_180789820 |= 4u;
                *(DEVPROPKEY *)byte_180788960 = DEVPKEY_Device_HardwareIds;
                *(DEVPROPKEY *)byte_180788980 = DEVPKEY_DeviceContainer_Manufacturer;
                *(DEVPROPKEY *)byte_1807889A0 = DEVPKEY_DeviceContainer_ModelName;
                *(DEVPROPKEY *)byte_1807889C0 = DEVPKEY_DeviceContainer_PrimaryCategory;
                qword_180788978 = 0LL;
                dword_180788994 = 0;
                qword_180788998 = 0LL;
                dword_1807889B4 = 0;
                qword_1807889B8 = 0LL;
                dword_1807889D4 = 0;
                qword_1807889D8 = 0LL;
              }
              StringFromGUID2((const GUID *const)this + 7, sz, 39);
              if ( (int)DevGetObjectProperties(2LL, sz, 0LL, 4LL) >= 0 )
              {
                Property = (_FILETIME *)DevFindProperty(&DEVPKEY_Device_HardwareIds, 0LL, 0LL, v53, v55, &v53, &v55);
                if ( Property && Property[4].dwLowDateTime == 8210 )
                {
                  SystemTimeAsFileTime = Property[5];
                  Windows::Internal::String::Initialize<unsigned short const *>(
                    (Windows::Internal::String *)&v69,
                    (const unsigned __int16 **)&SystemTimeAsFileTime);
                  v4 = v69;
                }
                v29 = (_FILETIME *)DevFindProperty(&DEVPKEY_DeviceContainer_Manufacturer, 0LL, 0LL, v53, v55, v46, v49);
                if ( v29 && v29[4].dwLowDateTime == 18 )
                {
                  SystemTimeAsFileTime = v29[5];
                  Windows::Internal::String::Initialize<unsigned short const *>(
                    (Windows::Internal::String *)&v68,
                    (const unsigned __int16 **)&SystemTimeAsFileTime);
                  v5 = v68;
                }
                v30 = (_FILETIME *)DevFindProperty(&DEVPKEY_DeviceContainer_ModelName, 0LL, 0LL, v53, v55, v47, v50);
                if ( v30 && v30[4].dwLowDateTime == 18 )
                {
                  SystemTimeAsFileTime = v30[5];
                  Windows::Internal::String::Initialize<unsigned short const *>(
                    (Windows::Internal::String *)&v67,
                    (const unsigned __int16 **)&SystemTimeAsFileTime);
                  v6 = v67;
                }
                v31 = (_FILETIME *)DevFindProperty(
                                     &DEVPKEY_DeviceContainer_PrimaryCategory,
                                     0LL,
                                     0LL,
                                     v53,
                                     v55,
                                     v48,
                                     v51);
                if ( v31 && v31[4].dwLowDateTime == 18 )
                {
                  SystemTimeAsFileTime = v31[5];
                  Windows::Internal::String::Initialize<unsigned short const *>(
                    (Windows::Internal::String *)&v66,
                    (const unsigned __int16 **)&SystemTimeAsFileTime);
                  v7 = v66;
                }
                DevFreeObjectProperties(v53, v55);
              }
              break;
            }
          }
        }
        Windows::Internal::String::~String(&string);
      }
      if ( v59 )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        if ( (_DWORD)v56 || HIDWORD(v56) )
        {
          if ( (v32 = (_WORD *)*((_QWORD *)this + 42)) != 0LL && *v32
            || (v33 = (_WORD *)*((_QWORD *)this + 54)) != 0LL && *v33 )
          {
            v34 = 20000000LL;
          }
          else
          {
            v34 = 50000000LL;
          }
          if ( v59 < v56 || v59 - v56 < v34 )
            v52 = 1;
        }
        v2 = (*(_QWORD *)&SystemTimeAsFileTime - v59) / 0x2710;
      }
      Windows::Internal::String::~String(&v65);
      v3 = v52;
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AutoPlay_Calculate_Response_Time_Stop);
    v35 = WindowsGetStringRawBuffer(v7, 0LL);
    if ( !StrCmpNW(v35, L"Computer", 8) )
      goto LABEL_127;
    v36 = WindowsGetStringRawBuffer(v7, 0LL);
    if ( !StrCmpNW(v36, L"Storage.Optical", 15) )
      goto LABEL_127;
    v37 = (_WORD *)*((_QWORD *)this + 42);
    if ( v37 && *v37 || (v38 = (_WORD *)*((_QWORD *)this + 54)) != 0LL && *v38 )
    {
      if ( v3 )
      {
        if ( *((_DWORD *)this + 83) )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x80000) != 0 )
          {
            v39 = (const EVENT_DESCRIPTOR *)&AutoPlay_Volume_FirstConnect_ToDefaultLaunch;
LABEL_109:
            Template_q(Microsoft_Windows_Immersive_ShellHandle, v39, v2);
          }
        }
        else if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x80000) != 0 )
        {
          v39 = (const EVENT_DESCRIPTOR *)&AutoPlay_Volume_FirstConnect_ToUI;
          goto LABEL_109;
        }
LABEL_127:
        Windows::Internal::String::~String(&v66);
        Windows::Internal::String::~String(&v67);
        Windows::Internal::String::~String(&v68);
        Windows::Internal::String::~String(&v69);
        return;
      }
      if ( *((_DWORD *)this + 83) )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x80000) == 0 )
          goto LABEL_127;
        v40 = WindowsGetStringRawBuffer(v7, 0LL);
        v41 = WindowsGetStringRawBuffer(v6, 0LL);
        v42 = WindowsGetStringRawBuffer(v5, 0LL);
        v43 = WindowsGetStringRawBuffer(v4, 0LL);
        v45 = &AutoPlay_Volume_NthConnect_ToDefaultLaunch;
      }
      else
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x80000) == 0 )
          goto LABEL_127;
        v40 = WindowsGetStringRawBuffer(v7, 0LL);
        v41 = WindowsGetStringRawBuffer(v6, 0LL);
        v42 = WindowsGetStringRawBuffer(v5, 0LL);
        v43 = WindowsGetStringRawBuffer(v4, 0LL);
        v45 = &AutoPlay_Volume_NthConnect_ToUI;
      }
    }
    else if ( v3 )
    {
      if ( *((_DWORD *)this + 83) )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x80000) == 0 )
          goto LABEL_127;
        v40 = WindowsGetStringRawBuffer(v7, 0LL);
        v41 = WindowsGetStringRawBuffer(v6, 0LL);
        v42 = WindowsGetStringRawBuffer(v5, 0LL);
        v43 = WindowsGetStringRawBuffer(v4, 0LL);
        v45 = &AutoPlay_Device_FirstConnect_ToDefaultLaunch;
      }
      else
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x80000) == 0 )
          goto LABEL_127;
        v40 = WindowsGetStringRawBuffer(v7, 0LL);
        v41 = WindowsGetStringRawBuffer(v6, 0LL);
        v42 = WindowsGetStringRawBuffer(v5, 0LL);
        v43 = WindowsGetStringRawBuffer(v4, 0LL);
        v45 = &AutoPlay_Device_FirstConnect_ToUI;
      }
    }
    else if ( *((_DWORD *)this + 83) )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x80000) == 0 )
        goto LABEL_127;
      v40 = WindowsGetStringRawBuffer(v7, 0LL);
      v41 = WindowsGetStringRawBuffer(v6, 0LL);
      v42 = WindowsGetStringRawBuffer(v5, 0LL);
      v43 = WindowsGetStringRawBuffer(v4, 0LL);
      v45 = &AutoPlay_Device_NthConnect_ToDefaultLaunch;
    }
    else
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x80000) == 0 )
        goto LABEL_127;
      v40 = WindowsGetStringRawBuffer(v7, 0LL);
      v41 = WindowsGetStringRawBuffer(v6, 0LL);
      v42 = WindowsGetStringRawBuffer(v5, 0LL);
      v43 = WindowsGetStringRawBuffer(v4, 0LL);
      v45 = &AutoPlay_Device_NthConnect_ToUI;
    }
    Template_qzzzz(v44, v45, (unsigned int)v2, v43, v42, v41, v40);
    goto LABEL_127;
  }
}
