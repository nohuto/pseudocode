/*
 * XREFs of ??$HashTable_ReleaseCB@UICategoryDescription@@@@YAXPEAUICategoryDescription@@@Z @ 0x1802B70F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall HashTable_ReleaseCB<ICategoryDescription>(__int64 a1)
{
  __int64 v2; // [rsp+20h] [rbp-18h] BYREF

  v2 = a1;
  return SafeRelease<IViewSettings>(&v2);
}
