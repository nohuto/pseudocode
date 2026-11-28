/*
 * XREFs of AppXGetPackageSid @ 0x180020480
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAVAppXMiniRepository@@@Z @ 0x180020C74 (--$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAVAppXMiniRepository@@@Z.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x180021984 (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x180021FE8 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180022884 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z @ 0x1800228AC (-InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z.c)
 */

__int64 __fastcall AppXGetPackageSid(unsigned __int16 *a1, void **a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  void *v5; // rbx
  int v6; // eax
  unsigned int v7; // edi
  int PackageInformationForCreateProcess; // eax
  void *v10; // [rsp+40h] [rbp-40h] BYREF
  PVOID v11; // [rsp+48h] [rbp-38h] BYREF
  PVOID v12; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v13[16]; // [rsp+58h] [rbp-28h] BYREF
  _BYTE v14[8]; // [rsp+68h] [rbp-18h] BYREF
  PVOID P; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  unsigned int v17; // [rsp+A8h] [rbp+28h] BYREF
  int v18; // [rsp+B0h] [rbp+30h] BYREF
  unsigned int v19; // [rsp+B8h] [rbp+38h] BYREF

  if ( !a2 || !a1 )
    return 2147942487LL;
  v3 = Common::String::InitializeCommonString(a1, (struct Common::COMMON_STRING *)v13);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC7,
      (__int64)"base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
  else
  {
    v5 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    v10 = 0LL;
    v6 = AppXMiniRepository::Open(0LL, 0, (struct AppXMiniRepository **)&v11);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xD1,
        (__int64)"base\\appmodel\\identity\\lib\\packageidentity.cpp",
        (const char *)(unsigned int)v6);
    }
    else
    {
      PackageInformationForCreateProcess = AppXMiniRepository::GetPackageInformationForCreateProcess(
                                             (AppXMiniRepository *)v11,
                                             (const struct Common::COMMON_STRING *)v13,
                                             (struct Common::COMMON_STRING *)v14,
                                             &v10,
                                             &v19,
                                             &v18,
                                             (struct _SID_AND_ATTRIBUTES **)&v12,
                                             &v17);
      v7 = PackageInformationForCreateProcess;
      if ( PackageInformationForCreateProcess < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xD9,
          (__int64)"base\\appmodel\\identity\\lib\\packageidentity.cpp",
          (const char *)(unsigned int)PackageInformationForCreateProcess);
        v5 = v10;
      }
      else
      {
        Common::GlobalHeap::Free(P);
        v7 = 0;
        *a2 = v10;
      }
    }
    Common::GlobalHeap::Free(v12);
    Common::AutoPtrDeallocate<AppXMiniRepository>(v11);
    Common::GlobalHeap::Free(v5);
    return v7;
  }
}
