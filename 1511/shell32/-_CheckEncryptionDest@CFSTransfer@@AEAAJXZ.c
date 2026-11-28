/*
 * XREFs of ?_CheckEncryptionDest@CFSTransfer@@AEAAJXZ @ 0x180439F28
 * Callers:
 *     ?CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z @ 0x180436FA0 (-CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z.c)
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z @ 0x18043ED14 (-_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_CheckEncryptionUI@CFSTransfer@@AEAAJPEBG@Z @ 0x180439FB8 (-_CheckEncryptionUI@CFSTransfer@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CFSTransfer::_CheckEncryptionDest(CFSTransfer *this)
{
  __int64 v1; // rsi
  __int64 result; // rax
  int v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 28);
  result = 0LL;
  if ( v1 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(*(_QWORD *)v1 + 48LL))(
               *((_QWORD *)this + 28),
               0x2000LL,
               &v4);
    if ( (int)result >= 0 && (v4 & 0x2000) != 0 )
      return CFSTransfer::_CheckEncryptionUI(this, *((const unsigned __int16 **)this + 29));
  }
  return result;
}
