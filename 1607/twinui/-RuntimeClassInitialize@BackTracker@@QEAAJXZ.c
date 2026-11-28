/*
 * XREFs of ?RuntimeClassInitialize@BackTracker@@QEAAJXZ @ 0x1800B5144
 * Callers:
 *     ??$MakeAndInitialize@VBackTracker@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800684D8 (--$MakeAndInitialize@VBackTracker@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@@012@@Z @ 0x1800CB754 (--$MakeAndInitialize@VCreationThreadDispatcher@@V1@@Details@WRL@Microsoft@@YAJV-$ComPtrRef@V-$Co.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18014CAA8 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

__int64 __fastcall BackTracker::RuntimeClassInitialize(BackTracker *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v5; // rdx
  int v6[4]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v7; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(_OWORD *)v6 = *(_OWORD *)&SID_BackComponent.Revision;
  v7 = 0LL;
  v2 = CImmersiveShellComponent::RegisterServiceInformation(
         (BackTracker *)((char *)this + 16),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)v6,
         1u);
  v3 = v2;
  if ( v2 < 0 )
  {
    v5 = 102LL;
  }
  else
  {
    v2 = Microsoft::WRL::Details::MakeAndInitialize<CreationThreadDispatcher,CreationThreadDispatcher>((char *)this + 520);
    v3 = v2;
    if ( v2 >= 0 )
      return 0LL;
    v5 = 103LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
    (const char *)(unsigned int)v2,
    v6[0]);
  return v3;
}
