/*
 * XREFs of ?SetOplockProvider@CExtractConstIcon@@UEAAJPEAUIOplockProvider@@@Z @ 0x1804F0140
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CExtractConstIcon::SetOplockProvider(CExtractConstIcon *this, struct IOplockProvider *a2)
{
  (*(void (__fastcall **)(struct IOplockProvider *))(*(_QWORD *)a2 + 56LL))(a2);
  return 0LL;
}
