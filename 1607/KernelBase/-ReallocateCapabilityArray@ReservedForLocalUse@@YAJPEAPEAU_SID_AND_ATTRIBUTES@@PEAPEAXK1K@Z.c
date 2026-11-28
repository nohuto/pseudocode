/*
 * XREFs of ?ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K@Z @ 0x1800207A8
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18000BBA4 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     AppXGetPackageCapabilities @ 0x180020570 (AppXGetPackageCapabilities.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CopyToLocalTarget@ReservedForLocalUse@@YAJPEAPEAXKKPEAPEAEPEAEK@Z @ 0x1800208C0 (-CopyToLocalTarget@ReservedForLocalUse@@YAJPEAPEAXKKPEAPEAEPEAEK@Z.c)
 *     ?GetTargetLength@ReservedForLocalUse@@YAKPEAPEAXK@Z @ 0x18002098C (-GetTargetLength@ReservedForLocalUse@@YAKPEAPEAXK@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x1800227D4 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180022884 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     memset_0 @ 0x18007D670 (memset_0.c)
 */

__int64 __fastcall ReservedForLocalUse::ReallocateCapabilityArray(
        ReservedForLocalUse *this,
        struct _SID_AND_ATTRIBUTES **a2,
        void **a3,
        ReservedForLocalUse *a4,
        void **a5)
{
  __int64 v7; // rsi
  unsigned int TargetLength; // eax
  __int64 v10; // rbp
  unsigned int v11; // r8d
  unsigned int v12; // r14d
  unsigned int v13; // ebx
  int v14; // eax
  int v15; // edi
  size_t v16; // r8
  unsigned __int8 **v17; // rbx
  unsigned __int8 **v18; // rax
  unsigned __int8 *v20; // [rsp+28h] [rbp-30h]
  unsigned __int8 *v21; // [rsp+28h] [rbp-30h]
  unsigned int v22; // [rsp+30h] [rbp-28h]
  unsigned int v23; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  PVOID P; // [rsp+60h] [rbp+8h] BYREF

  *(_QWORD *)this = 0LL;
  P = 0LL;
  v7 = (unsigned int)a3;
  TargetLength = ReservedForLocalUse::GetTargetLength(
                   (ReservedForLocalUse *)a2,
                   (void **)(unsigned int)a3,
                   (unsigned int)a3);
  v10 = (unsigned int)a5;
  v13 = TargetLength + ReservedForLocalUse::GetTargetLength(a4, (void **)(unsigned int)a5, v11) + 8 * (v7 + v10);
  v12 = v13;
  v14 = Common::GlobalHeap::Alloc(v13, &P);
  v15 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x96,
      (__int64)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      (const char *)(unsigned int)v14);
    v17 = (unsigned __int8 **)P;
  }
  else
  {
    v16 = v13;
    v17 = (unsigned __int8 **)P;
    memset_0(P, 0, v16);
    LODWORD(v20) = v12;
    P = (PVOID)(((unsigned __int64)&v17[2 * v7] + 16 * v10 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
    v15 = ReservedForLocalUse::CopyToLocalTarget((ReservedForLocalUse *)a2, 0LL, v7, (unsigned int)&P, v17, v20, v22);
    if ( v15 >= 0 )
    {
      LODWORD(v21) = v12;
      v15 = ReservedForLocalUse::CopyToLocalTarget(a4, (void **)(unsigned int)v7, v10, (unsigned int)&P, v17, v21, v23);
      if ( v15 >= 0 )
      {
        v18 = v17;
        v17 = 0LL;
        *(_QWORD *)this = v18;
      }
    }
  }
  Common::GlobalHeap::Free(v17);
  return (unsigned int)v15;
}
