/*
 * XREFs of ?IsModified@CTextPropertyControl@@UEAAJPEAH@Z @ 0x180329740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTextPropertyControl::IsModified(HWND *this, int *a2)
{
  if ( this[7] )
    *a2 = SendMessageW(this[7], 0xB8u, 0LL, 0LL);
  else
    *a2 = *((_DWORD *)this + 8);
  return 0LL;
}
