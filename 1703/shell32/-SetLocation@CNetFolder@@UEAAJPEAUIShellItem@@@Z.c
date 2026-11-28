/*
 * XREFs of ?SetLocation@CNetFolder@@UEAAJPEAUIShellItem@@@Z @ 0x180343F80
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x1800456B0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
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
