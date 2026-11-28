/*
 * XREFs of Printer_AddPrinterPropPages @ 0x18023AD00
 * Callers:
 *     <none>
 * Callees:
 *     ParsePrinterNameEx @ 0x1800114E8 (ParsePrinterNameEx.c)
 *     DSA_Create @ 0x1800C2B40 (DSA_Create.c)
 *     DSA_Destroy @ 0x1800C2C00 (DSA_Destroy.c)
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI@Z @ 0x1800C2CD0 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI@Z.c)
 *     SHGetUIObjectFromFullPIDL @ 0x1800D88BC (SHGetUIObjectFromFullPIDL.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     DCA_AppendClassSheetInfo @ 0x1802CC7F8 (DCA_AppendClassSheetInfo.c)
 */

LSTATUS __fastcall Printer_AddPrinterPropPages(__int64 a1, __int64 a2)
{
  LSTATUS result; // eax
  __int64 v5; // r8
  struct _DSA *v6; // rax
  struct _DSA *v7; // rbx
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-20h] BYREF
  __int64 v10; // [rsp+50h] [rbp-18h] BYREF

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
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      CoTaskMemFree(pv);
    }
    return RegCloseKey(hKey);
  }
  return result;
}
