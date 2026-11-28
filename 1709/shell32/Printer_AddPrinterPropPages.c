/*
 * XREFs of Printer_AddPrinterPropPages @ 0x1801BA9E0
 * Callers:
 *     <none>
 * Callees:
 *     ParsePrinterNameEx @ 0x180015D58 (ParsePrinterNameEx.c)
 *     SHGetUIObjectFromFullPIDL @ 0x18002B3E0 (SHGetUIObjectFromFullPIDL.c)
 *     SHRestricted @ 0x180032CC0 (SHRestricted.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800773B0 (DSA_InsertItem.c)
 *     DSA_Create @ 0x1800BDC50 (DSA_Create.c)
 *     DSA_Destroy @ 0x1800BDCC0 (DSA_Destroy.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?DCA_AppendClassSheetInfo@@YAHPEAU_DCA@@PEAUHKEY__@@PEAU_PROPSHEETHEADERW_V2@@PEAUIDataObject@@@Z @ 0x18026805C (-DCA_AppendClassSheetInfo@@YAHPEAU_DCA@@PEAUHKEY__@@PEAU_PROPSHEETHEADERW_V2@@PEAUIDataObject@@@.c)
 */

LSTATUS __fastcall Printer_AddPrinterPropPages(__int64 a1, struct _PROPSHEETHEADERW_V2 *a2)
{
  struct _PROPSHEETHEADERW_V2 *v2; // rdi
  LSTATUS result; // eax
  __int64 v5; // r8
  HDSA v6; // rsi
  int v7; // r13d
  DWORD v8; // r15d
  __int64 v9; // rax
  int v10; // edi
  int v11; // r14d
  int v12; // ebx
  _QWORD *ItemPtr; // rax
  DWORD pcbData; // [rsp+30h] [rbp-D0h] BYREF
  HKEY phkResult; // [rsp+38h] [rbp-C8h] BYREF
  RESTRICTIONS pvData; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  struct _PROPSHEETHEADERW_V2 *v19; // [rsp+58h] [rbp-A8h]
  HKEY hKey; // [rsp+60h] [rbp-A0h] BYREF
  struct IDataObject *v21; // [rsp+68h] [rbp-98h] BYREF
  __int64 pitem; // [rsp+70h] [rbp-90h] BYREF
  __int64 v23; // [rsp+78h] [rbp-88h]
  GUID v24; // [rsp+80h] [rbp-80h]
  WCHAR Name[64]; // [rsp+90h] [rbp-70h] BYREF

  v2 = a2;
  v19 = a2;
  hKey = 0LL;
  result = RegOpenKeyExW(HKEY_CLASSES_ROOT, L"Printers", 0, 1u, &hKey);
  if ( hKey )
  {
    if ( (int)ParsePrinterNameEx(a1, (__int64)&pv, v5, 0) >= 0 )
    {
      if ( (int)SHGetUIObjectFromFullPIDL(
                  (LPCITEMIDLIST)pv,
                  0LL,
                  (__int64)&GUID_0000010e_0000_0000_c000_000000000046,
                  &v21) >= 0 )
      {
        v6 = g_pfn_DSA_Create(16, 4);
        if ( v6 )
        {
          if ( !RegOpenKeyExW(hKey, L"shellex\\PropertySheetHandlers", 0, 0x20019u, &phkResult) )
          {
            v7 = *(_DWORD *)v6;
            v8 = 0;
            v24 = GUID_NULL;
            if ( !RegEnumKeyW(phkResult, 0, Name, 0x40u) )
            {
              do
              {
                if ( !RegOpenKeyExW(phkResult, Name, 0, 0x20019u, &hkey) )
                {
                  pcbData = 4;
                  if ( SHGetValueW(hkey, 0LL, L"SuppressionPolicy", 0LL, &pvData, &pcbData) || !SHRestricted(pvData) )
                  {
                    if ( (unsigned int)GUIDFromStringW(Name, &pitem)
                      || (pcbData = 128, !RegQueryValueW(hkey, 0LL, Name, (PLONG)&pcbData))
                      && (unsigned int)GUIDFromStringW(Name, &pitem) )
                    {
                      v9 = pitem - *(_QWORD *)&v24.Data1;
                      if ( pitem == *(_QWORD *)&v24.Data1 )
                        v9 = v23 - *(_QWORD *)v24.Data4;
                      v10 = *(_DWORD *)v6;
                      v11 = 0x7FFFFFFF;
                      if ( !v9 )
                        v11 = v7;
                      v12 = 0;
                      if ( v10 <= 0 )
                      {
LABEL_21:
                        DSA_InsertItem(v6, v11, &pitem);
                      }
                      else
                      {
                        while ( 1 )
                        {
                          ItemPtr = g_pfn_DSA_GetItemPtr(v6, v12);
                          if ( pitem == *ItemPtr && v23 == ItemPtr[1] )
                            break;
                          if ( ++v12 >= v10 )
                            goto LABEL_21;
                        }
                      }
                    }
                  }
                  RegCloseKey(hkey);
                }
                ++v8;
              }
              while ( !RegEnumKeyW(phkResult, v8, Name, 0x40u) );
              v2 = v19;
            }
            RegCloseKey(phkResult);
          }
          DCA_AppendClassSheetInfo(v6, hKey, v2, v21);
          DSA_Destroy(v6);
        }
        ((void (__fastcall *)(struct IDataObject *))v21->lpVtbl->Release)(v21);
      }
      CoTaskMemFree(pv);
    }
    return RegCloseKey(hKey);
  }
  return result;
}
