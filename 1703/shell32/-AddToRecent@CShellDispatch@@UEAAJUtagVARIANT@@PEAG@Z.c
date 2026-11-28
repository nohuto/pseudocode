/*
 * XREFs of ?AddToRecent@CShellDispatch@@UEAAJUtagVARIANT@@PEAG@Z @ 0x18048A400
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     VariantToIDList @ 0x1804BD9A4 (VariantToIDList.c)
 */

__int64 __fastcall CShellDispatch::AddToRecent(CShellDispatch *this, struct tagVARIANT *a2, unsigned __int16 *a3)
{
  __int64 result; // rax
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  result = *((_DWORD *)this + 4) != 0 ? 0x80070005 : 0;
  if ( !*((_DWORD *)this + 4) )
  {
    if ( (int)VariantToIDList(a2, &pv) >= 0 || a3 && !StrCmpICW(a3, L"clearall") )
    {
      STORAGE_SHAddToRecentDocs(1LL, pv);
      CoTaskMemFree(pv);
      return 0LL;
    }
    else
    {
      return 2147942487LL;
    }
  }
  return result;
}
