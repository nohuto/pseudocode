/*
 * XREFs of Printer_AddPrinterPropPages @ 0x1801BA400
 * Callers:
 *     <none>
 * Callees:
 *     ParsePrinterNameEx @ 0x180018A70 (ParsePrinterNameEx.c)
 *     DSA_Create @ 0x1800969E0 (DSA_Create.c)
 *     DSA_Destroy @ 0x180096A50 (DSA_Destroy.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A4600 (DSA_InsertItem.c)
 *     SHGetUIObjectFromFullPIDL @ 0x1800A557C (SHGetUIObjectFromFullPIDL.c)
 *     SHRestricted @ 0x1800CF300 (SHRestricted.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?DCA_AppendClassSheetInfo@@YAHPEAU_DCA@@PEAUHKEY__@@PEAU_PROPSHEETHEADERW_V2@@PEAUIDataObject@@@Z @ 0x18026B9AC (-DCA_AppendClassSheetInfo@@YAHPEAU_DCA@@PEAUHKEY__@@PEAU_PROPSHEETHEADERW_V2@@PEAUIDataObject@@@.c)
 */

LSTATUS __fastcall Printer_AddPrinterPropPages(__int64 a1, struct _PROPSHEETHEADERW_V2 *a2)
{
  LSTATUS result; // eax
  __int64 v5; // r8
  void *v6; // r15
  DWORD *v7; // rbx
  DWORD v8; // r12d
  DWORD v9; // r15d
  __int64 v10; // rax
  int v11; // r14d
  int v12; // esi
  int v13; // edi
  _QWORD *ItemPtr; // rax
  __int64 v15; // rcx
  DWORD pcbData; // [rsp+30h] [rbp-D0h] BYREF
  HKEY phkResult; // [rsp+38h] [rbp-C8h] BYREF
  RESTRICTIONS pvData; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-A8h] BYREF
  struct IDataObject *v22; // [rsp+60h] [rbp-A0h] BYREF
  __int64 pitem; // [rsp+68h] [rbp-98h] BYREF
  __int64 v24; // [rsp+70h] [rbp-90h]
  GUID v25; // [rsp+78h] [rbp-88h]
  WCHAR Name[64]; // [rsp+90h] [rbp-70h] BYREF

  hKey = 0LL;
  result = RegOpenKeyExW(HKEY_CLASSES_ROOT, L"Printers", 0, 1u, &hKey);
  if ( hKey )
  {
    if ( (int)ParsePrinterNameEx(a1, (__int64)&pv, v5, 0) >= 0 )
    {
      v6 = pv;
      if ( (int)SHGetUIObjectFromFullPIDL(
                  (LPCITEMIDLIST)pv,
                  0LL,
                  (__int64)&GUID_0000010e_0000_0000_c000_000000000046,
                  &v22) >= 0 )
      {
        v7 = (DWORD *)g_pfn_DSA_Create(16, 4);
        if ( v7 )
        {
          if ( !RegOpenKeyExW(hKey, L"shellex\\PropertySheetHandlers", 0, 0x20019u, &phkResult) )
          {
            v8 = 0;
            pcbData = *v7;
            v25 = GUID_NULL;
            if ( !RegEnumKeyW(phkResult, 0, Name, 0x40u) )
            {
              v9 = pcbData;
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
                      v10 = pitem - *(_QWORD *)&v25.Data1;
                      if ( pitem == *(_QWORD *)&v25.Data1 )
                        v10 = v24 - *(_QWORD *)v25.Data4;
                      v11 = *v7;
                      v12 = 0x7FFFFFFF;
                      if ( !v10 )
                        v12 = v9;
                      v13 = 0;
                      if ( v11 <= 0 )
                      {
LABEL_23:
                        DSA_InsertItem((HDSA)v7, v12, &pitem);
                      }
                      else
                      {
                        while ( 1 )
                        {
                          ItemPtr = g_pfn_DSA_GetItemPtr((HDSA)v7, v13);
                          v15 = pitem - *ItemPtr;
                          if ( pitem == *ItemPtr )
                            v15 = v24 - ItemPtr[1];
                          if ( !v15 )
                            break;
                          if ( ++v13 >= v11 )
                            goto LABEL_23;
                        }
                      }
                    }
                  }
                  RegCloseKey(hkey);
                }
                ++v8;
              }
              while ( !RegEnumKeyW(phkResult, v8, Name, 0x40u) );
              v6 = pv;
            }
            RegCloseKey(phkResult);
          }
          DCA_AppendClassSheetInfo((struct _DCA *)v7, hKey, a2, v22);
          DSA_Destroy((HDSA)v7);
        }
        ((void (__fastcall *)(struct IDataObject *))v22->lpVtbl->Release)(v22);
      }
      CoTaskMemFree(v6);
    }
    return RegCloseKey(hKey);
  }
  return result;
}
