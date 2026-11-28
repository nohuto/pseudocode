/*
 * XREFs of Stream_WriteStringW @ 0x1801ECFA0
 * Callers:
 *     ?Save@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEAUIStream@@@Z @ 0x18022EA4C (-Save@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEAUIStream@@@Z.c)
 *     ?Save@RECOVERY_ENTRY@@QEAAJPEAUIStream@@@Z @ 0x18022EB80 (-Save@RECOVERY_ENTRY@@QEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Stream_WriteStringW(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 result; // rax
  __int16 v6; // [rsp+30h] [rbp-18h] BYREF

  if ( a2 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( *(_WORD *)(a2 + 2 * v4) );
    v6 = v4;
  }
  else
  {
    v6 = 0;
  }
  result = (*(__int64 (__fastcall **)(__int64, __int16 *, __int64))(*(_QWORD *)a1 + 32LL))(a1, &v6, 2LL);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 32LL))(
             a1,
             a2,
             (unsigned int)(2 * v6),
             0LL);
  return result;
}
