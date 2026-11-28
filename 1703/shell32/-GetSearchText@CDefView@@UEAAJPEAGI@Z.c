/*
 * XREFs of ?GetSearchText@CDefView@@UEAAJPEAGI@Z @ 0x18003FE90
 * Callers:
 *     ?GetSearchText@CDUIViewFrame@@UEAAJPEAGI@Z @ 0x18007A980 (-GetSearchText@CDUIViewFrame@@UEAAJPEAGI@Z.c)
 *     ?OnMenuCommand@CDefView@@UEAAJK@Z @ 0x1801C6060 (-OnMenuCommand@CDefView@@UEAAJK@Z.c)
 * Callees:
 *     FindIDListbyFilterFlags @ 0x1800461A4 (FindIDListbyFilterFlags.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::GetSearchText(CDefView *this, unsigned __int16 *a2, unsigned int a3)
{
  unsigned __int64 v3; // rsi
  IUnknown *v5; // rcx
  const unsigned __int16 *v7; // r8
  unsigned __int64 v8; // rcx
  int v9; // edi
  signed __int64 v10; // r8
  unsigned __int16 v11; // ax
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF
  __int64 v14; // [rsp+28h] [rbp-30h]

  v3 = a3;
  v5 = (IUnknown *)*((_QWORD *)this + 67);
  v14 = 0LL;
  if ( (int)FindIDListbyFilterFlags(v5) >= 0 )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v14 + 64LL))(v14, 0LL, &pv);
    if ( v9 >= 0 )
      v9 = StringCchCopyW(a2, v3, (const unsigned __int16 *)pv);
    CoTaskMemFree(pv);
  }
  else if ( !*((_QWORD *)this + 44) && (v7 = (const unsigned __int16 *)*((_QWORD *)this + 111)) != 0LL )
  {
    v9 = StringCchCopyW(a2, v3, v7);
  }
  else
  {
    v8 = v3;
    v9 = 0;
    if ( v3 - 1 > 0x7FFFFFFE )
      v9 = -2147024809;
    if ( v9 >= 0 )
    {
      v9 = 0;
      if ( !(_DWORD)v3 )
        goto LABEL_12;
      v10 = (char *)&pszPath - (char *)a2;
      while ( 2147483646 - v3 + v8 )
      {
        v11 = *(unsigned __int16 *)((char *)a2 + v10);
        if ( !v11 )
          break;
        *a2++ = v11;
        if ( !--v8 )
          goto LABEL_12;
      }
      if ( !v8 )
      {
LABEL_12:
        --a2;
        v9 = -2147024774;
      }
      goto LABEL_14;
    }
    if ( (_DWORD)v3 )
LABEL_14:
      *a2 = 0;
  }
  if ( v14 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  return (unsigned int)v9;
}
