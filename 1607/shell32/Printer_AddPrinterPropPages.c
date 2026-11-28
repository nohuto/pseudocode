/*
 * XREFs of Printer_AddPrinterPropPages @ 0x18027C0A0
 * Callers:
 *     <none>
 * Callees:
 *     ParsePrinterNameEx @ 0x180012AC0 (ParsePrinterNameEx.c)
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI@Z @ 0x18006FCC8 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI@Z.c)
 *     SHGetUIObjectFromFullPIDL @ 0x18008F58C (SHGetUIObjectFromFullPIDL.c)
 *     DSA_Create @ 0x18010AFC0 (DSA_Create.c)
 *     DSA_Destroy @ 0x18010B030 (DSA_Destroy.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?DCA_AppendClassSheetInfo@@YAHPEAU_DCA@@PEAUHKEY__@@PEAU_PROPSHEETHEADERW_V2@@PEAUIDataObject@@@Z @ 0x180316C70 (-DCA_AppendClassSheetInfo@@YAHPEAU_DCA@@PEAUHKEY__@@PEAU_PROPSHEETHEADERW_V2@@PEAUIDataObject@@@.c)
 */

LSTATUS __fastcall Printer_AddPrinterPropPages(__int64 a1, struct _PROPSHEETHEADERW_V2 *a2)
{
  LSTATUS result; // eax
  __int64 v5; // r8
  struct _DSA *v6; // rax
  struct _DCA *v7; // rbx
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-20h] BYREF
  struct IDataObject *v10; // [rsp+50h] [rbp-18h] BYREF

  hKey = 0LL;
  result = RegOpenKeyExW(HKEY_CLASSES_ROOT, L"Printers", 0, 1u, &hKey);
  if ( hKey )
  {
    if ( (int)ParsePrinterNameEx(a1, (__int64)&pv, v5, 0) >= 0 )
    {
      if ( (int)SHGetUIObjectFromFullPIDL(
                  (const ITEMIDLIST *)pv,
                  0LL,
                  (__int64)&GUID_0000010e_0000_0000_c000_000000000046,
                  &v10) >= 0 )
      {
        v6 = g_pfn_DSA_Create(16, 4);
        v7 = v6;
        if ( v6 )
        {
          _AddItemsFromKey(v6, hKey, L"shellex\\PropertySheetHandlers", 0LL, 0, 0LL, 0LL, 0);
          DCA_AppendClassSheetInfo(v7, hKey, a2, v10);
          DSA_Destroy(v7);
        }
        ((void (__fastcall *)(struct IDataObject *))v10->lpVtbl->Release)(v10);
      }
      CoTaskMemFree(pv);
    }
    return RegCloseKey(hKey);
  }
  return result;
}
