/*
 * XREFs of ?_RemoveBackReferenceCB@CBitBucket@@CAXPEAUIUnknown@@@Z @ 0x1802BE8F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

void __fastcall CBitBucket::_RemoveBackReferenceCB(struct IUnknown *a1)
{
  struct IUnknown *v1; // [rsp+20h] [rbp-18h] BYREF

  v1 = a1;
  IUnknown_RemoveBackReferences(a1);
  SafeRelease<IShellItemArray>((__int64 *)&v1);
}
