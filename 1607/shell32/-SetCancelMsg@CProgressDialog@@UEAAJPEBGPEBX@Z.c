/*
 * XREFs of ?SetCancelMsg@CProgressDialog@@UEAAJPEBGPEBX@Z @ 0x1803ED0D0
 * Callers:
 *     ?Initialize@CProgressDialog@@UEAAJKPEBG0@Z @ 0x180022BE0 (-Initialize@CProgressDialog@@UEAAJKPEBG0@Z.c)
 * Callees:
 *     ?_ChangeDlg@CProgressDialog@@AEAAJKPEBGH@Z @ 0x180022CE4 (-_ChangeDlg@CProgressDialog@@AEAAJKPEBGH@Z.c)
 *     Str_SetPtrW @ 0x180070870 (Str_SetPtrW.c)
 */

__int64 __fastcall CProgressDialog::SetCancelMsg(LPWSTR *this, const unsigned __int16 *a2, const void *a3)
{
  __int64 result; // rax

  result = 2147549183LL;
  if ( !*((_DWORD *)this + 42) )
  {
    g_pfn_Str_SetPtrW(this + 28, a2);
    return CProgressDialog::_ChangeDlg((CProgressDialog *)(this - 1), 3u, a2, 0);
  }
  return result;
}
