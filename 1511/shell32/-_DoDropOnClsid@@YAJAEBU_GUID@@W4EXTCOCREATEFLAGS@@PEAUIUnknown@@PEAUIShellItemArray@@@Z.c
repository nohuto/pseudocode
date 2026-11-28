/*
 * XREFs of ?_DoDropOnClsid@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAUIUnknown@@PEAUIShellItemArray@@@Z @ 0x18027311C
 * Callers:
 *     ?_OnEmail@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802750F0 (-_OnEmail@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHSimulateDropOnClsid @ 0x180247BB0 (SHSimulateDropOnClsid.c)
 *     SHGetItemArrayOfSelection @ 0x1804F82A4 (SHGetItemArrayOfSelection.c)
 */

__int64 __fastcall _DoDropOnClsid(__int64 a1, __int64 a2, IUnknown *a3, struct IShellItemArray *a4)
{
  int v5; // esi
  BOOL v7[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v8; // [rsp+38h] [rbp-30h]

  v5 = SHGetItemArrayOfSelection(a3, a4);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, BOOL *))(*(_QWORD *)v8 + 24LL))(
           v8,
           0LL,
           &BHID_DataObject,
           &GUID_0000010e_0000_0000_c000_000000000046,
           v7);
    if ( v5 >= 0 )
    {
      v5 = SHSimulateDropOnClsid((__int64)&CLSID_MailRecipient, 2, a3);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v7 + 16LL))(*(_QWORD *)v7);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v5;
}
