/*
 * XREFs of MoveItems @ 0x18044CE70
 * Callers:
 *     ?MoveAndPositionItems@@YAXPEAUIFolderView2@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAUIDataObject@@PEBUtagPOINT@@H@Z @ 0x180448608 (-MoveAndPositionItems@@YAXPEAUIFolderView2@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAUIDataO.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall MoveItems(
        int (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        __int64 a2,
        unsigned int a3,
        unsigned int a4)
{
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF

  if ( a3 && a4 != -1 && (**a1)(a1, &GUID_1f6e41e5_25b1_49ce_a00a_2da5a99ee4f5, &v7) >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, a2, a3, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
}
