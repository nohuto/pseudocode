/*
 * XREFs of ?GetSearchText@CDefView@@UEAAJPEAGI@Z @ 0x180051380
 * Callers:
 *     ?OnMenuCommand@CDefView@@UEAAJK@Z @ 0x1801C69F0 (-OnMenuCommand@CDefView@@UEAAJK@Z.c)
 * Callees:
 *     FindIDListbyFilterFlags @ 0x18002C2C8 (FindIDListbyFilterFlags.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::GetSearchText(CDefView *this, unsigned __int16 *a2, unsigned int a3)
{
  unsigned __int64 v3; // rsi
  IUnknown *v5; // rcx
  unsigned __int16 *v6; // rbx
  const unsigned __int16 *v7; // r8
  unsigned __int64 v8; // rcx
  int v9; // edi
  char *v10; // r8
  unsigned __int16 v11; // ax
  IUnknown *v13; // rdi
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF
  IUnknown *v15; // [rsp+28h] [rbp-30h] BYREF

  v3 = a3;
  v5 = (IUnknown *)*((_QWORD *)this + 67);
  v15 = 0LL;
  v6 = a2;
  if ( (int)FindIDListbyFilterFlags(v5, (__int64)a2, 0LL, &v15) >= 0 )
  {
    v13 = v15;
    pv = 0LL;
    CoTaskMemFree(0LL);
    v9 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, LPVOID *))v13->lpVtbl[2].Release)(v13, 0LL, &pv);
    if ( v9 >= 0 )
      v9 = StringCchCopyW(v6, v3, (const unsigned __int16 *)pv);
    CoTaskMemFree(pv);
  }
  else if ( !*((_QWORD *)this + 44) && (v7 = (const unsigned __int16 *)*((_QWORD *)this + 111)) != 0LL )
  {
    v9 = StringCchCopyW(v6, v3, v7);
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
      v10 = (char *)((char *)&pszStart - (char *)v6);
      while ( 2147483646 - v3 + v8 )
      {
        v11 = *(unsigned __int16 *)((char *)v6 + (_QWORD)v10);
        if ( !v11 )
          break;
        *v6++ = v11;
        if ( !--v8 )
          goto LABEL_12;
      }
      if ( !v8 )
      {
LABEL_12:
        --v6;
        v9 = -2147024774;
      }
      goto LABEL_14;
    }
    if ( (_DWORD)v3 )
LABEL_14:
      *v6 = 0;
  }
  if ( v15 )
    ((void (__fastcall *)(IUnknown *))v15->lpVtbl->Release)(v15);
  return (unsigned int)v9;
}
