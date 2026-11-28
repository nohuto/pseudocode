/*
 * XREFs of ?StopProgressDialog@CProgressDialog@@UEAAJXZ @ 0x18035C320
 * Callers:
 *     ?StopProgressDialog@CProgressDialog@@W7EAAJXZ @ 0x180119470 (-StopProgressDialog@CProgressDialog@@W7EAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CProgressDialog::StopProgressDialog(CProgressDialog *this)
{
  if ( *((_DWORD *)this + 46) )
  {
    *((_DWORD *)this + 46) = 0;
    *((_DWORD *)this + 28) = 0;
  }
  return CProgressDialog::_Stop(this);
}
