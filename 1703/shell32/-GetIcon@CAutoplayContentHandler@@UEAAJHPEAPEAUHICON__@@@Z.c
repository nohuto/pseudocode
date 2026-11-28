/*
 * XREFs of ?GetIcon@CAutoplayContentHandler@@UEAAJHPEAPEAUHICON__@@@Z @ 0x1802DD5E0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetStockIconInfo @ 0x1800E7400 (SHGetStockIconInfo.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

HRESULT __fastcall CAutoplayContentHandler::GetIcon(CAutoplayContentHandler *this, int a2, HICON *a3)
{
  __int64 v6; // rax
  HRESULT result; // eax
  SHSTOCKICONINFO psii; // [rsp+20h] [rbp-238h] BYREF

  memset_0(&psii.hIcon, 0, 0x218uLL);
  *a3 = 0LL;
  v6 = *((int *)this + 3);
  psii.cbSize = 544;
  result = SHGetStockIconInfo(*((SHSTOCKICONID *)&unk_18052A3E4 + 10 * v6), 257 - (a2 != 0), &psii);
  if ( result >= 0 )
    *a3 = psii.hIcon;
  return result;
}
