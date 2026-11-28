/*
 * XREFs of sub_1800516EC @ 0x1800516EC
 * Callers:
 *     sub_18004E11C @ 0x18004E11C (sub_18004E11C.c)
 *     sub_1802778F0 @ 0x1802778F0 (sub_1802778F0.c)
 *     sub_18037744C @ 0x18037744C (sub_18037744C.c)
 *     sub_180377730 @ 0x180377730 (sub_180377730.c)
 *     sub_180377928 @ 0x180377928 (sub_180377928.c)
 *     sub_180377A48 @ 0x180377A48 (sub_180377A48.c)
 *     sub_1803830F0 @ 0x1803830F0 (sub_1803830F0.c)
 *     sub_18038AB6C @ 0x18038AB6C (sub_18038AB6C.c)
 *     sub_18038CB30 @ 0x18038CB30 (sub_18038CB30.c)
 *     sub_18038D33C @ 0x18038D33C (sub_18038D33C.c)
 *     sub_1803A49E0 @ 0x1803A49E0 (sub_1803A49E0.c)
 *     sub_1803A5D50 @ 0x1803A5D50 (sub_1803A5D50.c)
 *     sub_1803A6A08 @ 0x1803A6A08 (sub_1803A6A08.c)
 *     __strgtold12_l @ 0x1803A70D4 (__strgtold12_l.c)
 *     sub_1803A86AC @ 0x1803A86AC (sub_1803A86AC.c)
 *     sub_1803A890C @ 0x1803A890C (sub_1803A890C.c)
 *     sub_1803B1FFC @ 0x1803B1FFC (sub_1803B1FFC.c)
 *     Function @ 0x1803B2E20 (Function.c)
 *     sub_1803B49E0 @ 0x1803B49E0 (sub_1803B49E0.c)
 *     sub_1803B522C @ 0x1803B522C (sub_1803B522C.c)
 *     sub_180562824 @ 0x180562824 (sub_180562824.c)
 *     sub_180562DB4 @ 0x180562DB4 (sub_180562DB4.c)
 *     sub_180564A2C @ 0x180564A2C (sub_180564A2C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_1800516EC(__int64 a1)
{
  int LastError; // eax

  if ( *(_QWORD *)(a1 + 8) )
  {
    if ( !(**(unsigned __int8 (__fastcall ***)(__int64))a1)(a1) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      RaiseException(LastError, 1u, 0, 0LL);
      JUMPOUT(0x1801CD6DELL);
    }
    *(_QWORD *)(a1 + 8) = 0LL;
  }
}
