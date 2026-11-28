/*
 * XREFs of ?SetCancelInformation@CProgressDialog@@UEAAJKI@Z @ 0x1800D3400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProgressDialog::SetCancelInformation(CProgressDialog *this, int a2, int a3)
{
  __int64 result; // rax

  *((_DWORD *)this + 36) = a2;
  result = 0LL;
  *((_DWORD *)this + 37) = a3;
  return result;
}
