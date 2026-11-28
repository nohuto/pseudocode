/*
 * XREFs of ?GetWindow@CProgressDialog@@UEAAJPEAPEAUHWND__@@@Z @ 0x180030E20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProgressDialog::GetWindow(CProgressDialog *this, HWND *a2)
{
  __int64 result; // rax

  result = 2147500037LL;
  *a2 = (HWND)*((_QWORD *)this + 10);
  if ( *((_QWORD *)this + 10) )
    return 0LL;
  return result;
}
