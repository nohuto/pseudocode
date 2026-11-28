/*
 * XREFs of DCA_AppendClassSheetInfo @ 0x1802CC7F8
 * Callers:
 *     Printer_AddPrinterPropPages @ 0x18023AD00 (Printer_AddPrinterPropPages.c)
 *     SHOpenPropSheetW @ 0x1802CCB20 (SHOpenPropSheetW.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     DCA_SHExtCoCreateInstance @ 0x1800B4E28 (DCA_SHExtCoCreateInstance.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall DCA_AppendClassSheetInfo(struct _DSA *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebp
  int v5; // esi
  __int64 i; // r14
  int v10; // r14d
  int v11; // eax
  unsigned int v12; // ecx
  BOOL v15[2]; // [rsp+38h] [rbp-60h] BYREF
  __int64 v16; // [rsp+40h] [rbp-58h] BYREF

  v4 = -1;
  v5 = 0;
  for ( i = a4; v5 < *(_DWORD *)a1; ++v5 )
  {
    *(_QWORD *)v15 = 0LL;
    if ( !(unsigned int)DCA_SHExtCoCreateInstance(
                          a1,
                          v5,
                          a3,
                          (__int64)&GUID_000214e9_0000_0000_c000_000000000046,
                          (__int64)v15) )
    {
      v16 = 0LL;
      if ( (***(int (__fastcall ****)(_QWORD, GUID *, __int64 *))v15)(
             *(_QWORD *)v15,
             &GUID_000214e8_0000_0000_c000_000000000046,
             &v16) >= 0
        && (*(int (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)v16 + 24LL))(v16, 0LL, i, a2) >= 0 )
      {
        v10 = *(_DWORD *)(a3 + 40);
        v11 = (*(__int64 (__fastcall **)(_QWORD, __int64 (__fastcall *)(struct _PSP *, __int64), __int64))(**(_QWORD **)v15 + 24LL))(
                *(_QWORD *)v15,
                _AddPropSheetPage,
                a3);
        if ( v11 >= 1 )
        {
          v12 = (__int16)v11 - 1;
          if ( v12 < *(_DWORD *)(a3 + 40) - v10 )
            v4 = v12 + v10;
        }
        i = a4;
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v16);
    }
    if ( *(_QWORD *)v15 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v15 + 16LL))(*(_QWORD *)v15);
  }
  return v4;
}
