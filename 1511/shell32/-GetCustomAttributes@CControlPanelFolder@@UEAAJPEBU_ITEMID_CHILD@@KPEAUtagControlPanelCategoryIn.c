/*
 * XREFs of ?GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryInfo@@PEAK@Z @ 0x180108B00
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800C5B30 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     ?IsOS_OS_TABLETPC@@YAHXZ @ 0x1800DB8CC (-IsOS_OS_TABLETPC@@YAHXZ.c)
 *     ?IsLaptop@@YAHXZ @ 0x1800DCE60 (-IsLaptop@@YAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?QueryInterface@CUnkInner@CAggregatedUnknown@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180109720 (-QueryInterface@CUnkInner@CAggregatedUnknown@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     DisplayNameOfAsString @ 0x180111800 (DisplayNameOfAsString.c)
 *     GetInt32ArrayProperty @ 0x180121B58 (GetInt32ArrayProperty.c)
 *     ?_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ @ 0x180148150 (-_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ.c)
 *     ?_IsIrDASupported@CControlPanelFolder@@CA_NXZ @ 0x180153360 (-_IsIrDASupported@CControlPanelFolder@@CA_NXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?IsDeviceConnected@@YA_NPEBU_GUID@@@Z @ 0x1802D3F00 (-IsDeviceConnected@@YA_NPEBU_GUID@@@Z.c)
 *     GetInt32Property @ 0x18055FD1C (GetInt32Property.c)
 */

__int64 __fastcall CControlPanelFolder::GetCustomAttributes(
        CControlPanelFolder *this,
        const struct _ITEMID_CHILD *a2,
        int a3,
        WCHAR *a4,
        unsigned int *a5)
{
  int (*v9)(CAggregatedUnknown::CUnkInner *__hidden, const struct _GUID *, void **); // r14
  int v10; // eax
  __int64 v11; // r8
  int SystemMetrics; // ebx
  __int64 v13; // r8
  int v14; // eax
  bool v15; // zf
  bool IsIrDASupported; // al
  unsigned int v17; // r9d
  bool v18; // dl
  unsigned int v19; // r8d
  bool v20; // zf
  GUID *v21; // rcx
  LPCWCH lpString1; // [rsp+30h] [rbp-D0h] BYREF
  void *v23; // [rsp+38h] [rbp-C8h] BYREF
  HKEY phkResult; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR String2[48]; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD v26[6]; // [rsp+B0h] [rbp-50h] BYREF
  _OWORD v27[6]; // [rsp+110h] [rbp+10h] BYREF
  _OWORD v28[6]; // [rsp+170h] [rbp+70h] BYREF
  _OWORD v29[6]; // [rsp+1D0h] [rbp+D0h] BYREF
  _OWORD v30[6]; // [rsp+230h] [rbp+130h] BYREF
  _OWORD v31[6]; // [rsp+290h] [rbp+190h] BYREF
  _OWORD v32[6]; // [rsp+2F0h] [rbp+1F0h] BYREF
  _OWORD v33[6]; // [rsp+350h] [rbp+250h] BYREF

  if ( (a3 & 0x100000) != 0 )
  {
    v9 = (int (*)(CAggregatedUnknown::CUnkInner *__hidden, const struct _GUID *, void **))***((_QWORD ***)this - 5);
    v10 = v9 == CAggregatedUnknown::CUnkInner::QueryInterface
        ? CAggregatedUnknown::CUnkInner::QueryInterface(
            *((CAggregatedUnknown::CUnkInner **)this - 5),
            &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
            &v23)
        : ((__int64 (__fastcall *)(_QWORD, GUID *, void **))v9)(
            *((_QWORD *)this - 5),
            &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
            &v23);
    if ( v10 >= 0 )
    {
      if ( !*((_DWORD *)this + 14) )
        goto LABEL_7;
      if ( a4 )
      {
        v17 = *((_DWORD *)a4 + 12);
      }
      else
      {
        if ( (int)GetInt32ArrayProperty(v23, a2, v11, String2) < 0 )
          goto LABEL_7;
        v17 = (unsigned int)lpString1;
        a4 = String2;
      }
      if ( a4 && v17 )
      {
        v18 = 0;
        v19 = 0;
        while ( !v18 )
        {
          v18 = *(_DWORD *)&a4[2 * v19++] == *((_DWORD *)this + 14);
          if ( v19 >= v17 )
          {
            if ( !v18 )
              *a5 |= 0x100000u;
            break;
          }
        }
      }
LABEL_7:
      if ( (*a5 & 0x100000) != 0 )
      {
LABEL_21:
        (*(void (__fastcall **)(void *))(*(_QWORD *)v23 + 16LL))(v23);
        goto LABEL_2;
      }
      SystemMetrics = GetSystemMetrics(67);
      if ( SystemMetrics <= 0 )
      {
LABEL_9:
        if ( (*a5 & 0x100000) != 0 || (int)DisplayNameOfAsString(v23, a2, 32769LL, &lpString1) < 0 )
          goto LABEL_21;
        wcscpy(String2, L"::{5EA4F148-308C-46D7-98A9-49041B1DD468}");
        wcscpy((wchar_t *)v28, L"::{96AE8D84-A250-4520-95A5-A47A7E3C548B}");
        wcscpy((wchar_t *)v27, L"::{E95A4861-D57A-4BE1-AD0F-35267E261739}");
        wcscpy((wchar_t *)v29, L"::{8060B2E3-C9D7-4A5D-8C6B-CE8EBA111328}");
        wcscpy((wchar_t *)v26, L"::{F82DF8F7-8B9F-442E-A48C-818EA735FF9B}");
        wcscpy((wchar_t *)v32, L"::{80F3F1D5-FECA-45F3-BC32-752C152E456E}");
        wcscpy((wchar_t *)v30, L"::{D17D1D6D-CC3F-4815-8FE3-607E7D5D10B3}");
        wcscpy((wchar_t *)v31, L"::{A0275511-0E86-4ECA-97C2-ECD8F1221D08}");
        wcscpy((wchar_t *)v33, L"::{D9EF8727-CAC2-4e60-809E-86F80A666C91}");
        if ( CompareStringOrdinal(lpString1, -1, String2, -1, 1) != 2 )
        {
          if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)v28, -1, 1) != 2 )
          {
            if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)v26, -1, 1) != 2 )
            {
              if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)v32, -1, 1) == 2 )
              {
                v14 = IsOS_OS_TABLETPC();
              }
              else
              {
                if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)v30, -1, 1) != 2 )
                {
                  if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)v27, -1, 1) == 2 )
                  {
                    v21 = &GUID_DEVINTERFACE_SIDESHOW;
                  }
                  else
                  {
                    if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)v29, -1, 1) != 2 )
                    {
                      if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)v31, -1, 1) == 2 )
                      {
                        IsIrDASupported = CControlPanelFolder::_IsIrDASupported();
                      }
                      else
                      {
                        if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)v33, -1, 1) != 2 )
                        {
LABEL_20:
                          CoTaskMemFree((LPVOID)lpString1);
                          goto LABEL_21;
                        }
                        IsIrDASupported = CControlPanelFolder::_IsBitLockerOrDeviceEncryptionSupported();
                      }
                      goto LABEL_32;
                    }
                    v21 = &GUID_DEVINTERFACE_NFP;
                  }
                  IsIrDASupported = IsDeviceConnected(v21);
LABEL_32:
                  v15 = !IsIrDASupported;
                  goto LABEL_29;
                }
                v14 = IsOS_OS_ANYSERVER();
              }
              v15 = v14 == 0;
              goto LABEL_29;
            }
            v15 = (GetSystemMetrics(94) & 0x8F) == 0;
LABEL_29:
            if ( !v15 )
              goto LABEL_20;
          }
LABEL_26:
          *a5 |= 0x100000u;
          goto LABEL_20;
        }
        if ( !`IsMobilityCenterEnabledWithOverride'::`2'::bChecked )
        {
          `IsMobilityCenterEnabledWithOverride'::`2'::bChecked = 1;
          if ( GetSystemMetrics(67)
            || (`IsMobilityCenterEnabledWithOverride'::`2'::bEnabled = 1, !(unsigned int)IsLaptop())
            || (`IsMobilityCenterEnabledWithOverride'::`2'::bEnabled = 1,
                (unsigned int)SHWindowsPolicy(&POLID_NoMobilityCenter)) )
          {
            `IsMobilityCenterEnabledWithOverride'::`2'::bEnabled = 0;
            goto LABEL_26;
          }
          `IsMobilityCenterEnabledWithOverride'::`2'::bEnabled = 1;
          if ( RegOpenKeyExW(
                 HKEY_LOCAL_MACHINE,
                 L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\explorer\\ControlPanel\\NameSpace\\{5ea4f148-308c-46d7-98"
                  "a9-49041b1dd468}",
                 0,
                 1u,
                 &phkResult) )
          {
            `IsMobilityCenterEnabledWithOverride'::`2'::bEnabled = 0;
          }
          else
          {
            RegCloseKey(phkResult);
          }
        }
        v15 = `IsMobilityCenterEnabledWithOverride'::`2'::bEnabled == 0;
        goto LABEL_29;
      }
      LODWORD(lpString1) = 0;
      if ( (int)GetInt32Property(v23, a2, v13, &lpString1) >= 0 )
      {
        if ( SystemMetrics == 1 )
        {
          v20 = ((unsigned __int8)lpString1 & 1) == 0;
        }
        else
        {
          if ( (unsigned int)(SystemMetrics - 2) > 1 )
            goto LABEL_9;
          v20 = ((unsigned __int8)lpString1 & 2) == 0;
        }
        if ( !v20 )
          goto LABEL_9;
      }
      *a5 |= 0x100000u;
      goto LABEL_9;
    }
  }
LABEL_2:
  *a5 &= 0xFFFFFFDD;
  return 0LL;
}
