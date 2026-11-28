/*
 * XREFs of ?SetLocation@CNetFolder@@UEAAJPEAUIShellItem@@@Z @ 0x180341BB0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x1800336C0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CNetFolder::SetLocation(LPVOID *this, IUnknown *a2)
{
  HRESULT v3; // edi
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  v3 = SHGetIDListFromObject(a2, &ppidl);
  if ( v3 >= 0 )
  {
    CoTaskMemFree(this[4]);
    this[4] = ppidl;
    *((_DWORD *)this + 12) = 1;
  }
  return (unsigned int)v3;
}
