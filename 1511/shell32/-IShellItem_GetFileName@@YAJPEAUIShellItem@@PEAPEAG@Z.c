/*
 * XREFs of ?IShellItem_GetFileName@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1802EBE68
 * Callers:
 *     ?Initialize@CLocalCopyHelper@@UEAAJPEAUIShellItem@@K@Z @ 0x1802EBFE0 (-Initialize@CLocalCopyHelper@@UEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall IShellItem_GetFileName(struct IShellItem *a1, unsigned __int16 **a2)
{
  int v4; // esi
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  v4 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, unsigned __int16 **))(*(_QWORD *)v6 + 136LL))(
           v6,
           &PKEY_FileName,
           a2);
    if ( v4 < 0 )
      v4 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, unsigned __int16 **))a1->lpVtbl->GetDisplayName)(
             a1,
             2147581953LL,
             a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
