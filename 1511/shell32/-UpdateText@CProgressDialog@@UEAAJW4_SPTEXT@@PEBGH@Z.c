/*
 * XREFs of ?UpdateText@CProgressDialog@@UEAAJW4_SPTEXT@@PEBGH@Z @ 0x180030A90
 * Callers:
 *     <none>
 * Callees:
 *     ?SetLine@CProgressDialog@@UEAAJKPEBGHPEBX@Z @ 0x180030C50 (-SetLine@CProgressDialog@@UEAAJKPEBGHPEBX@Z.c)
 */

int __fastcall CProgressDialog::UpdateText(CProgressDialog *this, unsigned int a2, const unsigned __int16 *a3, int a4)
{
  int result; // eax

  result = -2147418113;
  if ( *((_DWORD *)this + 35) )
  {
    if ( !*((_DWORD *)this + 34) )
      return CProgressDialog::SetLine((CProgressDialog *)((char *)this - 32), a2, a3, a4, 0LL);
  }
  return result;
}
