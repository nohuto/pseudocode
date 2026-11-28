/*
 * XREFs of RssQueryPortIndex @ 0x1C01DE4D0
 * Callers:
 *     RssFindOrCreateAdapter @ 0x1C01DD608 (RssFindOrCreateAdapter.c)
 *     RssControlAddInterface @ 0x1C01DE010 (RssControlAddInterface.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 __fastcall RssQueryPortIndex(__int64 a1, __int64 a2, _DWORD *a3)
{
  unsigned int v4; // edi
  __int64 result; // rax
  _DWORD v7[4]; // [rsp+40h] [rbp-108h] BYREF
  _DWORD v8[52]; // [rsp+50h] [rbp-F8h] BYREF

  v4 = a2;
  if ( (_DWORD)a2 )
  {
    v7[0] = 200;
    memset(v8, 0, 0xC8uLL);
    result = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, _DWORD *, _DWORD *))(RssControl + 8))(
               a1,
               v4,
               7LL,
               4194369793LL,
               v8,
               v7);
    *a3 = v8[44];
  }
  else
  {
    *a3 = 0;
    v7[0] = 4;
    return (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, _DWORD *, _DWORD *))(RssControl + 8))(
             a1,
             a2,
             14LL,
             1LL,
             a3,
             v7);
  }
  return result;
}
