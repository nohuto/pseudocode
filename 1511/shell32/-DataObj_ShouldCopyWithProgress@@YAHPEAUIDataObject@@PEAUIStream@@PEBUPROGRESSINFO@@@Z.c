/*
 * XREFs of ?DataObj_ShouldCopyWithProgress@@YAHPEAUIDataObject@@PEAUIStream@@PEBUPROGRESSINFO@@@Z @ 0x18042E574
 * Callers:
 *     DataObj_SaveToFile @ 0x18042E928 (DataObj_SaveToFile.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     IUnknown_SupportsInterface @ 0x18042EE74 (IUnknown_SupportsInterface.c)
 */

_BOOL8 __fastcall DataObj_ShouldCopyWithProgress(
        struct IDataObject *a1,
        struct IStream *a2,
        const struct PROGRESSINFO *a3)
{
  _BYTE v6[80]; // [rsp+20h] [rbp-68h] BYREF

  return *((_QWORD *)a3 + 2)
      || !FindWindowW(L"VslToolTipWindow", 0LL)
      || (unsigned int)IUnknown_SupportsInterface(a1, &IID_IDataObjectAsyncCapability)
      || (unsigned int)IUnknown_SupportsInterface(a1, &IID_IPersist)
      || ((unsigned int (__fastcall *)(struct IStream *, _BYTE *, __int64))a2->lpVtbl->Stat)(a2, v6, 1LL) != -2147467263;
}
