/*
 * XREFs of ?GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryInfo@@PEAK@Z @ 0x18009B190
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CUnkInner@CAggregatedUnknown@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009BB40 (-QueryInterface@CUnkInner@CAggregatedUnknown@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x1800E58A8 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     ?GetInt32ArrayProperty@@YAJPEAUIShellFolder2@@PEBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAJKPEAK@Z @ 0x1800E5964 (-GetInt32ArrayProperty@@YAJPEAUIShellFolder2@@PEBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAJKPEAK@.c)
 *     ?_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ @ 0x1800EDB1C (-_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800F17C8 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     ?IsOS_OS_TABLETPC@@YAHXZ @ 0x1800F8CEC (-IsOS_OS_TABLETPC@@YAHXZ.c)
 *     ?_IsDigitizerAttached@CControlPanelFolder@@CA_NXZ @ 0x1800FE448 (-_IsDigitizerAttached@CControlPanelFolder@@CA_NXZ.c)
 *     ?_IsIrDASupported@CControlPanelFolder@@CA_NXZ @ 0x1800FEC40 (-_IsIrDASupported@CControlPanelFolder@@CA_NXZ.c)
 *     ?IsLaptop@@YAHXZ @ 0x1800FECD8 (-IsLaptop@@YAHXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?IsDeviceConnected@@YA_NPEBU_GUID@@@Z @ 0x1802719E8 (-IsDeviceConnected@@YA_NPEBU_GUID@@@Z.c)
 *     ?GetInt32Property@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAJ@Z @ 0x18033CEB0 (-GetInt32Property@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAJ@Z.c)
 */

__int64 __fastcall CControlPanelFolder::GetCustomAttributes(
        CControlPanelFolder *this,
        const struct _ITEMID_CHILD *a2,
        int a3,
        WCHAR *a4,
        unsigned int *a5)
{
  CAggregatedUnknown::CUnkInner *v9; // rcx
  int (*v10)(CAggregatedUnknown::CUnkInner *__hidden, const struct _GUID *, void **); // rax
  int v11; // eax
  const struct _tagpropertykey *v12; // r8
  int SystemMetrics; // edi
  const struct _tagpropertykey *v14; // r8
  bool v15; // zf
  bool IsIrDASupported; // al
  int v17; // eax
  unsigned int v18; // r9d
  bool v19; // dl
  __int64 v20; // r8
  GUID *v21; // rcx
  unsigned int bIgnoreCase; // [rsp+20h] [rbp-E0h]
  LPCWCH lpString1; // [rsp+30h] [rbp-D0h] BYREF
  struct IShellFolder2 *v24; // [rsp+38h] [rbp-C8h] BYREF
  HKEY phkResult; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR String2[48]; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD v27[6]; // [rsp+B0h] [rbp-50h] BYREF
  _OWORD v28[6]; // [rsp+110h] [rbp+10h] BYREF
  _OWORD v29[6]; // [rsp+170h] [rbp+70h] BYREF
  _OWORD v30[6]; // [rsp+1D0h] [rbp+D0h] BYREF
  _OWORD v31[6]; // [rsp+230h] [rbp+130h] BYREF
  _OWORD v32[6]; // [rsp+290h] [rbp+190h] BYREF
  _OWORD v33[6]; // [rsp+2F0h] [rbp+1F0h] BYREF
  _OWORD v34[6]; // [rsp+350h] [rbp+250h] BYREF
  _OWORD v35[6]; // [rsp+3B0h] [rbp+2B0h] BYREF

  if ( (a3 & 0x100000) != 0 )
  {
    v9 = (CAggregatedUnknown::CUnkInner *)*((_QWORD *)this - 5);
    v10 = **(int (***)(CAggregatedUnknown::CUnkInner *__hidden, const struct _GUID *, void **))v9;
    v11 = v10 == CAggregatedUnknown::CUnkInner::QueryInterface
        ? CAggregatedUnknown::CUnkInner::QueryInterface(v9, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, (void **)&v24)
        : ((__int64 (__fastcall *)(CAggregatedUnknown::CUnkInner *, GUID *, struct IShellFolder2 **))v10)(
            v9,
            &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
            &v24);
    if ( v11 >= 0 )
    {
      if ( *((_DWORD *)this + 14) )
      {
        if ( a4 )
        {
          v18 = *((_DWORD *)a4 + 12);
        }
        else
        {
          if ( GetInt32ArrayProperty(v24, a2, v12, (int *)String2, bIgnoreCase, (unsigned int *)&lpString1) < 0 )
            goto LABEL_7;
          v18 = (unsigned int)lpString1;
          a4 = String2;
        }
        if ( a4 && v18 )
        {
          v19 = 0;
          v20 = 0LL;
          while ( !v19 )
          {
            v19 = *(_DWORD *)&a4[2 * v20] == *((_DWORD *)this + 14);
            v20 = (unsigned int)(v20 + 1);
            if ( (unsigned int)v20 >= v18 )
            {
              if ( !v19 )
                *a5 |= 0x100000u;
              break;
            }
          }
        }
      }
LABEL_7:
      if ( (*a5 & 0x100000) != 0 )
        goto LABEL_23;
      SystemMetrics = GetSystemMetrics(67);
      if ( SystemMetrics > 0 )
      {
        if ( (LODWORD(lpString1) = 0, GetInt32Property(v24, a2, v14, (int *)&lpString1) < 0)
          || SystemMetrics == 1 && ((unsigned __int8)lpString1 & 1) == 0
          || (unsigned int)(SystemMetrics - 2) <= 1 && ((unsigned __int8)lpString1 & 2) == 0 )
        {
          *a5 |= 0x100000u;
        }
      }
      if ( (*a5 & 0x100000) != 0
        || DisplayNameOfAsString((struct IShellFolder *)v24, a2, 0x8001u, (unsigned __int16 **)&lpString1) < 0 )
      {
        goto LABEL_23;
      }
      wcscpy(String2, L"::{5EA4F148-308C-46D7-98A9-49041B1DD468}");
      wcscpy((wchar_t *)v27, L"::{96AE8D84-A250-4520-95A5-A47A7E3C548B}");
      wcscpy((wchar_t *)v31, L"::{E95A4861-D57A-4BE1-AD0F-35267E261739}");
      wcscpy((wchar_t *)v32, L"::{8060B2E3-C9D7-4A5D-8C6B-CE8EBA111328}");
      wcscpy((wchar_t *)v28, L"::{F82DF8F7-8B9F-442E-A48C-818EA735FF9B}");
      wcscpy((wchar_t *)v29, L"::{80F3F1D5-FECA-45F3-BC32-752C152E456E}");
      wcscpy((wchar_t *)v30, L"::{D17D1D6D-CC3F-4815-8FE3-607E7D5D10B3}");
      wcscpy((wchar_t *)v33, L"::{A0275511-0E86-4ECA-97C2-ECD8F1221D08}");
      wcscpy((wchar_t *)v34, L"::{D9EF8727-CAC2-4e60-809E-86F80A666C91}");
      wcscpy((wchar_t *)v35, L"::{ED834ED6-4B5A-4BFE-8F11-A626DCB6A921}");
      if ( CompareStringOrdinal(lpString1, -1, String2, -1, 1) == 2 )
      {
        if ( !`IsMobilityCenterEnabledWithOverride'::`2'::bChecked )
        {
          `IsMobilityCenterEnabledWithOverride'::`2'::bChecked = 1;
          if ( GetSystemMetrics(67)
            || (`IsMobilityCenterEnabledWithOverride'::`2'::bEnabled = 1, !(unsigned int)IsLaptop())
            || (`IsMobilityCenterEnabledWithOverride'::`2'::bEnabled = 1,
                (unsigned int)SHWindowsPolicy(&POLID_NoMobilityCenter)) )
          {
            `IsMobilityCenterEnabledWithOverride'::`2'::bEnabled = 0;
            goto LABEL_27;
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
        goto LABEL_21;
      }
      if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)v27, -1, 1) == 2 )
        goto LABEL_27;
      if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)v28, -1, 1) != 2 )
      {
        if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)v29, -1, 1) == 2 )
        {
          v17 = IsOS_OS_TABLETPC();
        }
        else
        {
          if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)v30, -1, 1) != 2 )
          {
            if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)v31, -1, 1) == 2 )
            {
              v21 = &GUID_DEVINTERFACE_SIDESHOW;
            }
            else
            {
              if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)v32, -1, 1) != 2 )
              {
                if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)v33, -1, 1) == 2 )
                {
                  IsIrDASupported = CControlPanelFolder::_IsIrDASupported();
                }
                else
                {
                  if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)v34, -1, 1) != 2 )
                  {
                    v15 = CompareStringOrdinal(lpString1, -1, (LPCWCH)v35, -1, 1) == 2;
                    goto LABEL_21;
                  }
                  IsIrDASupported = CControlPanelFolder::_IsBitLockerOrDeviceEncryptionSupported();
                }
                goto LABEL_29;
              }
              v21 = &GUID_DEVINTERFACE_NFP;
            }
            IsIrDASupported = IsDeviceConnected(v21);
LABEL_29:
            v15 = !IsIrDASupported;
            goto LABEL_21;
          }
          v17 = IsOS_OS_ANYSERVER();
        }
        v15 = v17 == 0;
LABEL_21:
        if ( !v15 )
        {
LABEL_22:
          CoTaskMemFree((LPVOID)lpString1);
LABEL_23:
          ((void (__fastcall *)(struct IShellFolder2 *))v24->lpVtbl->Release)(v24);
          goto LABEL_2;
        }
LABEL_27:
        *a5 |= 0x100000u;
        goto LABEL_22;
      }
      IsIrDASupported = CControlPanelFolder::_IsDigitizerAttached();
      goto LABEL_29;
    }
  }
LABEL_2:
  *a5 &= 0xFFFFFFDD;
  return 0LL;
}
