/*
 * XREFs of ?ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K@Z @ 0x180036600
 * Callers:
 *     AppXGetPackageCapabilities @ 0x1800363C0 (AppXGetPackageCapabilities.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180038E2C (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 * Callees:
 *     ?CopyToLocalTarget@ReservedForLocalUse@@YAJPEAPEAXKKPEAPEAEPEAEK@Z @ 0x180036718 (-CopyToLocalTarget@ReservedForLocalUse@@YAJPEAPEAXKKPEAPEAEPEAEK@Z.c)
 *     ?GetTargetLength@ReservedForLocalUse@@YAKPEAPEAXK@Z @ 0x1800367E4 (-GetTargetLength@ReservedForLocalUse@@YAKPEAPEAXK@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18003774C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180037A08 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     memset_0 @ 0x18007D160 (memset_0.c)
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
  int v14; // edi
  size_t v15; // r8
  unsigned __int8 **v16; // rbx
  unsigned __int8 **v17; // rax
  unsigned __int8 *v19; // [rsp+28h] [rbp-30h]
  unsigned __int8 *v20; // [rsp+28h] [rbp-30h]
  unsigned int v21; // [rsp+30h] [rbp-28h]
  unsigned int v22; // [rsp+30h] [rbp-28h]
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
  if ( v14 < 0 )
  {
    v16 = (unsigned __int8 **)P;
  }
  else
  {
    v15 = v13;
    v16 = (unsigned __int8 **)P;
    memset_0(P, 0, v15);
    LODWORD(v19) = v12;
    P = (PVOID)(((unsigned __int64)&v16[2 * v7] + 16 * v10 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
    v14 = ReservedForLocalUse::CopyToLocalTarget((ReservedForLocalUse *)a2, 0LL, v7, (unsigned int)&P, v16, v19, v21);
    if ( v14 >= 0 )
    {
      LODWORD(v20) = v12;
      v14 = ReservedForLocalUse::CopyToLocalTarget(a4, (void **)(unsigned int)v7, v10, (unsigned int)&P, v16, v20, v22);
      if ( v14 >= 0 )
      {
        v17 = v16;
        v16 = 0LL;
        *(_QWORD *)this = v17;
      }
    }
  }
  Common::GlobalHeap::Free(v16);
  return (unsigned int)v14;
}
