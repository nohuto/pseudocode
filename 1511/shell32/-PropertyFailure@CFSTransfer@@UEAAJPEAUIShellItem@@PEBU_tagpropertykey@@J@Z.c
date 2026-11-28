/*
 * XREFs of ?PropertyFailure@CFSTransfer@@UEAAJPEAUIShellItem@@PEBU_tagpropertykey@@J@Z @ 0x180438750
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFSTransfer::PropertyFailure(
        CFSTransfer *this,
        struct IShellItem *a2,
        const struct _tagpropertykey *a3,
        unsigned int a4)
{
  __int64 v4; // rsi

  v4 = *((_QWORD *)this + 7);
  if ( v4 )
    return (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, const struct _tagpropertykey *, _QWORD))(*(_QWORD *)v4 + 72LL))(
             *((_QWORD *)this + 7),
             a2,
             a3,
             a4);
  else
    return a4;
}
