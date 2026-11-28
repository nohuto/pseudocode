/*
 * XREFs of ?_ClearCategories@CCategoryEnum@@AEAAXXZ @ 0x18024B2B4
 * Callers:
 *     ??1CCategoryEnum@@EEAA@XZ @ 0x18024A138 (--1CCategoryEnum@@EEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CCategoryEnum::_ClearCategories(CCategoryEnum *this)
{
  unsigned int i; // edi
  __int64 v3; // [rsp+50h] [rbp-38h] BYREF
  _BYTE v4[8]; // [rsp+58h] [rbp-30h] BYREF
  _QWORD v5[3]; // [rsp+60h] [rbp-28h] BYREF

  if ( *((_QWORD *)this + 7) && *((_QWORD *)this + 6) )
  {
    for ( i = 0;
          !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, _BYTE *))(**((_QWORD **)this + 7) + 32LL))(
             *((_QWORD *)this + 7),
             i,
             v4);
          ++i )
    {
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _BYTE *, _QWORD, _QWORD, _DWORD, GUID *, __int64 *))(**((_QWORD **)this + 6) + 80LL))(
             *((_QWORD *)this + 6),
             0LL,
             v4,
             0LL,
             0LL,
             0,
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             &v3) >= 0 )
      {
        memset(v5, 0, sizeof(v5));
        (*(void (__fastcall **)(__int64, char *, _QWORD *))(*(_QWORD *)v3 + 48LL))(v3, (char *)this + 108, v5);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
      }
    }
  }
}
