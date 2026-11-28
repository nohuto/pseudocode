/*
 * XREFs of ?_RemoveBackReferenceCB@CBitBucket@@CAXPEAUIUnknown@@@Z @ 0x180355720
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1801202EC (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void __fastcall CBitBucket::_RemoveBackReferenceCB(struct IUnknown *a1)
{
  CPropertyValue *v1; // [rsp+20h] [rbp-18h] BYREF

  v1 = (CPropertyValue *)a1;
  IUnknown_RemoveBackReferences(a1);
  SafeRelease<IUnknown>(&v1);
}
