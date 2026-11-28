/*
 * XREFs of ?ConfirmEncryptionLoss@CFSTransfer@@UEAAJPEAUIShellItem@@@Z @ 0x180436BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFSTransfer::ConfirmEncryptionLoss(CFSTransfer *this, struct IShellItem *a2)
{
  __int64 v2; // rdi

  v2 = *((_QWORD *)this + 7);
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *))(*(_QWORD *)v2 + 48LL))(*((_QWORD *)this + 7), a2);
  else
    return 2150039552LL;
}
