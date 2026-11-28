/*
 * XREFs of ?NewFolder@CFolder@@UEAAJPEAGUtagVARIANT@@@Z @ 0x180509200
 * Callers:
 *     <none>
 * Callees:
 *     SHBindToObject @ 0x180101FA0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFolder::NewFolder(LPCITEMIDLIST *this, unsigned __int16 *a2, struct tagVARIANT *a3)
{
  HRESULT v4; // ebx
  int v5; // eax
  void *ppv; // [rsp+40h] [rbp-28h] BYREF
  __int64 v8; // [rsp+48h] [rbp-20h] BYREF

  if ( *((_DWORD *)this + 6) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    v4 = SHBindToObject(0LL, this[16], 0LL, &GUID_0000000b_0000_0000_c000_000000000046, &ppv);
    if ( v4 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(void *, unsigned __int16 *, _QWORD, _QWORD, _DWORD, __int64 *))(*(_QWORD *)ppv + 40LL))(
             ppv,
             a2,
             0LL,
             0LL,
             0,
             &v8);
      v4 = v5;
      if ( v5 < 0 )
      {
        if ( v5 == -2147286960 )
          v4 = 0;
      }
      else
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v4;
}
