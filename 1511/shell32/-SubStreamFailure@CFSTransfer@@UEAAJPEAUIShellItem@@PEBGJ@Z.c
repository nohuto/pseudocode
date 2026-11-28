/*
 * XREFs of ?SubStreamFailure@CFSTransfer@@UEAAJPEAUIShellItem@@PEBGJ@Z @ 0x1804396F0
 * Callers:
 *     ?_CheckForStreamLoss@CFSTransfer@@AEAAJPEAX0@Z @ 0x18043A358 (-_CheckForStreamLoss@CFSTransfer@@AEAAJPEAX0@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFSTransfer::SubStreamFailure(
        CFSTransfer *this,
        struct IShellItem *a2,
        const unsigned __int16 *a3,
        unsigned int a4)
{
  __int64 v4; // rsi

  v4 = *((_QWORD *)this + 7);
  if ( v4 )
    return (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, const unsigned __int16 *, _QWORD))(*(_QWORD *)v4 + 64LL))(
             *((_QWORD *)this + 7),
             a2,
             a3,
             a4);
  else
    return a4;
}
