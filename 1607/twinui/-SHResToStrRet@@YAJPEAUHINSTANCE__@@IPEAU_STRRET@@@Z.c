/*
 * XREFs of ?SHResToStrRet@@YAJPEAUHINSTANCE__@@IPEAU_STRRET@@@Z @ 0x1803EA490
 * Callers:
 *     ?SHGetDetailsOfInfo@@YAJPEAUHINSTANCE__@@PEBUCOLUMN_INFO@@IIPEAU_SHELLDETAILS@@@Z @ 0x1803EA2E4 (-SHGetDetailsOfInfo@@YAJPEAUHINSTANCE__@@PEBUCOLUMN_INFO@@IIPEAU_SHELLDETAILS@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

HRESULT __fastcall SHResToStrRet(HINSTANCE a1, UINT a2, struct _STRRET *a3)
{
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  a3->uType = 0;
  LoadStringW(0LL, a2, Buffer, 260);
  return SHStrDupW(Buffer, &a3->pOleStr);
}
