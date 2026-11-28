/*
 * XREFs of ?Initialize@CNetFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18019FC40
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CNetFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0IPEBG1@Z @ 0x18016C880 (-Initialize@CNetFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0IPEBG1@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CNetFolder::Initialize(CNetFolder *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  const unsigned __int16 *v2; // rax
  bool v4; // zf
  HRESULT v6; // ebx
  const WCHAR *v8; // rcx
  LPVOID pv; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0LL;
  v4 = *((_DWORD *)this + 32) == 2;
  pv = 0LL;
  if ( v4 )
  {
    v8 = (const WCHAR *)*((_QWORD *)this + 15);
    if ( v8 )
    {
      v6 = SHStrDupW(v8, (LPWSTR *)&pv);
      if ( v6 < 0 )
        goto LABEL_3;
      v2 = (const unsigned __int16 *)pv;
    }
  }
  v6 = CNetFolder::Initialize((CNetFolder *)((char *)this + 8), a2, 0LL, *((_DWORD *)this + 32), v2, 0LL);
LABEL_3:
  CoTaskMemFree(pv);
  return (unsigned int)v6;
}
