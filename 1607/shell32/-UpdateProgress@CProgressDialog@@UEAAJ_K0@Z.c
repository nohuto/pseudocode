/*
 * XREFs of ?UpdateProgress@CProgressDialog@@UEAAJ_K0@Z @ 0x180022FE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProgressDialog::UpdateProgress(CProgressDialog *this, unsigned __int64 a2, unsigned __int64 a3)
{
  return CProgressDialog::SetProgress64((CProgressDialog *)((char *)this - 32), a2, a3);
}
