/*
 * XREFs of ?UpdateProgress@CProgressDialog@@UEAAJ_K0@Z @ 0x18035A8C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProgressDialog::UpdateProgress(CProgressDialog *this)
{
  return CProgressDialog::SetProgress64((CProgressDialog *)((char *)this - 32));
}
