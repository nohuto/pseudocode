/*
 * XREFs of ?NewFolder@CFolder@@UEAAJPEAGUtagVARIANT@@@Z @ 0x18048C500
 * Callers:
 *     <none>
 * Callees:
 *     SHBindToObject @ 0x18004F6A0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFolder::NewFolder(CFolder *this, unsigned __int16 *a2, struct tagVARIANT *a3)
{
  HRESULT v4; // ebx
  void *v6; // [rsp+40h] [rbp-28h] BYREF
  __int64 v7; // [rsp+48h] [rbp-20h] BYREF

  v4 = *((_DWORD *)this + 6) != 0 ? 0x80070005 : 0;
  if ( !*((_DWORD *)this + 6) )
  {
    v4 = SHBindToObject(0LL, *((LPCITEMIDLIST *)this + 16), 0LL, &GUID_0000000b_0000_0000_c000_000000000046, &v6);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(void *, unsigned __int16 *, _QWORD, _QWORD, _DWORD, __int64 *))(*(_QWORD *)v6 + 40LL))(
             v6,
             a2,
             0LL,
             0LL,
             0,
             &v7);
      if ( v4 < 0 )
      {
        if ( v4 == -2147286960 )
          v4 = 0;
      }
      else
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return (unsigned int)v4;
}
