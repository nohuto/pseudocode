/*
 * XREFs of ?ConfirmOverwrite@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBG@Z @ 0x180436C00
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFSTransfer::ConfirmOverwrite(
        CFSTransfer *this,
        struct IShellItem *a2,
        struct IShellItem *a3,
        const unsigned __int16 *a4)
{
  __int64 v4; // rdi

  v4 = *((_QWORD *)this + 7);
  if ( v4 )
    return (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, struct IShellItem *, const unsigned __int16 *))(*(_QWORD *)v4 + 40LL))(
             *((_QWORD *)this + 7),
             a2,
             a3,
             a4);
  else
    return 2150039552LL;
}
