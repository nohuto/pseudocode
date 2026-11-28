/*
 * XREFs of ?IUnknown_SetOptions@@YAJPEAUIUnknown@@K@Z @ 0x18028F548
 * Callers:
 *     ?_InitAutoComplete@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z @ 0x180290DF0 (-_InitAutoComplete@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall IUnknown_SetOptions(struct IUnknown *a1)
{
  int v1; // esi
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_470141a0_5186_11d2_bbb6_0060977b464c,
         &v3);
  if ( v1 >= 0 )
  {
    v1 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 32LL))(v3, 16LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return (unsigned int)v1;
}
