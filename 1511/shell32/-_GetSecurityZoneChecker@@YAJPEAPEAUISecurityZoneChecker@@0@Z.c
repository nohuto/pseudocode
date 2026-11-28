/*
 * XREFs of ?_GetSecurityZoneChecker@@YAJPEAPEAUISecurityZoneChecker@@0@Z @ 0x180509E54
 * Callers:
 *     CheckSecurityZoneUrl @ 0x180509FF8 (CheckSecurityZoneUrl.c)
 *     ShowSecurityZoneDialog @ 0x18050A22C (ShowSecurityZoneDialog.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall _GetSecurityZoneChecker(struct ISecurityZoneChecker **a1, struct ISecurityZoneChecker **ppv)
{
  HRESULT Instance; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *ppv = 0LL;
  Instance = SHCoCreateInstance(
               0LL,
               &CLSID_SecurityZoneChecker,
               0LL,
               &GUID_7822aba1_e0e5_4e1a_b405_a363ca5d67ac,
               (void **)ppv);
  v3 = Instance;
  if ( Instance >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x18,
    (__int64)"shell\\lib\\securityzonehelpers.cpp",
    (const char *)(unsigned int)Instance);
  return v3;
}
