/*
 * XREFs of ?ResetCancel@CProgressDialog@@UEAAJXZ @ 0x180355D60
 * Callers:
 *     <none>
 * Callees:
 *     ?_ChangeDlg@CProgressDialog@@AEAAJKPEBGH@Z @ 0x180030CE4 (-_ChangeDlg@CProgressDialog@@AEAAJKPEBGH@Z.c)
 */

__int64 __fastcall CProgressDialog::ResetCancel(CProgressDialog *this)
{
  unsigned int v2; // esi
  CProgressDialog *v3; // rbx

  v2 = -2147418113;
  if ( !*((_DWORD *)this + 34) )
  {
    v3 = (CProgressDialog *)((char *)this - 40);
    v2 = 0;
    CProgressDialog::_ChangeDlg(
      (CProgressDialog *)((char *)this - 40),
      0,
      *((const unsigned __int16 **)this + 21),
      *((_DWORD *)this + 52));
    CProgressDialog::_ChangeDlg(v3, 1u, *((const unsigned __int16 **)this + 22), *((_DWORD *)this + 53));
    CProgressDialog::_ChangeDlg(v3, 2u, *((const unsigned __int16 **)this + 23), *((_DWORD *)this + 54));
    PostMessageW(*((HWND *)this + 8), 0x8007u, 0LL, 0LL);
    *((_DWORD *)this + 21) = 0;
    *((_DWORD *)this + 23) = 0;
    *((_DWORD *)this + 24) = 0;
  }
  return v2;
}
