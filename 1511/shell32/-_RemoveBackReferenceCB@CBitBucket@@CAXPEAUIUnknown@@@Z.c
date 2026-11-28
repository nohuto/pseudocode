/*
 * XREFs of ?_RemoveBackReferenceCB@CBitBucket@@CAXPEAUIUnknown@@@Z @ 0x1802EAB50
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800A8ED8 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CBitBucket::_RemoveBackReferenceCB(struct IUnknown *a1)
{
  CRecycleBinManager *v1; // [rsp+20h] [rbp-18h] BYREF

  v1 = (CRecycleBinManager *)a1;
  IUnknown_RemoveBackReferences(a1);
  SafeRelease<IUnknown>(&v1);
}
