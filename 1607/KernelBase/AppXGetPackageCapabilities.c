/*
 * XREFs of AppXGetPackageCapabilities @ 0x180020570
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K@Z @ 0x1800207A8 (-ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K@Z.c)
 *     ??$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAVAppXMiniRepository@@@Z @ 0x180020C74 (--$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAVAppXMiniRepository@@@Z.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x180021984 (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x180021FE8 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180022884 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z @ 0x1800228AC (-InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z.c)
 *     ?FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z @ 0x180031E70 (-FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z.c)
 *     LocalFree @ 0x180031F70 (LocalFree.c)
 */

__int64 __fastcall AppXGetPackageCapabilities(unsigned __int16 *a1, int *a2, _QWORD *a3, unsigned int *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  PVOID v9; // rbx
  int v10; // eax
  int v11; // edi
  int PackageInformationForCreateProcess; // eax
  int v13; // eax
  int v14; // r14d
  unsigned int v15; // esi
  unsigned int v16; // ebx
  struct _SID_AND_ATTRIBUTES **v17; // rdi
  unsigned int v18; // r8d
  int v19; // r9d
  unsigned int v20; // r8d
  int v21; // r9d
  PVOID v22; // rax
  void **v24; // [rsp+28h] [rbp-59h]
  void **v25; // [rsp+58h] [rbp-29h] BYREF
  PVOID P; // [rsp+60h] [rbp-21h] BYREF
  DWORD pulDeviceFamily; // [rsp+68h] [rbp-19h] BYREF
  int v28; // [rsp+6Ch] [rbp-15h]
  HLOCAL hMem; // [rsp+70h] [rbp-11h] BYREF
  HLOCAL v30; // [rsp+78h] [rbp-9h] BYREF
  unsigned int v31; // [rsp+80h] [rbp-1h] BYREF
  unsigned int v32; // [rsp+84h] [rbp+3h] BYREF
  PVOID v33; // [rsp+88h] [rbp+7h] BYREF
  PVOID v34; // [rsp+90h] [rbp+Fh] BYREF
  _BYTE v35[8]; // [rsp+98h] [rbp+17h] BYREF
  __int64 v36; // [rsp+A0h] [rbp+1Fh]
  _BYTE v37[8]; // [rsp+A8h] [rbp+27h] BYREF
  PVOID v38; // [rsp+B0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]
  void **v40; // [rsp+F8h] [rbp+77h] BYREF

  if ( !a3 || !a1 || !a4 || !a2 )
    return 2147942487LL;
  v7 = Common::String::InitializeCommonString(a1, (struct Common::COMMON_STRING *)v35);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v9 = 0LL;
    v34 = 0LL;
    P = 0LL;
    v33 = 0LL;
    v31 = 0;
    v30 = 0LL;
    LODWORD(v40) = 0;
    hMem = 0LL;
    v25 = 0LL;
    v28 = 0;
    v10 = AppXMiniRepository::Open(0LL, 0, (struct AppXMiniRepository **)&v33);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x106,
        (__int64)"base\\appmodel\\identity\\lib\\packageidentity.cpp",
        (const char *)(unsigned int)v10);
      goto LABEL_17;
    }
    PackageInformationForCreateProcess = AppXMiniRepository::GetPackageInformationForCreateProcess(
                                           (AppXMiniRepository *)v33,
                                           (const struct Common::COMMON_STRING *)v35,
                                           (struct Common::COMMON_STRING *)v37,
                                           &v34,
                                           &v31,
                                           (int *)&v25 + 1,
                                           (struct _SID_AND_ATTRIBUTES **)&P,
                                           &v32);
    v11 = PackageInformationForCreateProcess;
    if ( PackageInformationForCreateProcess < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x10E,
        (__int64)"base\\appmodel\\identity\\lib\\packageidentity.cpp",
        (const char *)(unsigned int)PackageInformationForCreateProcess);
    }
    else
    {
      pulDeviceFamily = 0;
      RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
      if ( pulDeviceFamily == 4
        || (v24 = (void **)&v25,
            v13 = QueryApplicationCapabilities(v36, &v30, &v40, &hMem),
            v11 = v13,
            v13 == -2147024444) )
      {
        v14 = HIDWORD(v25);
        v15 = v32;
LABEL_16:
        Common::GlobalHeap::Free(v38);
        v22 = P;
        v9 = 0LL;
        *a2 = v14;
        v11 = 0;
        *a3 = v22;
        *a4 = v15;
LABEL_17:
        LocalFree(hMem);
        LocalFree(v30);
        Common::GlobalHeap::Free(v9);
        Common::AutoPtrDeallocate<AppXMiniRepository>(v33);
        Common::GlobalHeap::Free(v34);
        return (unsigned int)v11;
      }
      if ( v13 >= 0 )
      {
        v14 = HIDWORD(v25);
        if ( v28 == 2 )
          v14 = 1;
        v15 = (_DWORD)v40 + (_DWORD)v25;
        if ( (_DWORD)v40 + (_DWORD)v25 )
        {
          v16 = (unsigned int)hMem;
          v17 = (struct _SID_AND_ATTRIBUTES **)v30;
          Common::GlobalHeap::Free(P);
          P = 0LL;
          LODWORD(v24) = (_DWORD)v25;
          v11 = ReservedForLocalUse::ReallocateCapabilityArray(
                  (ReservedForLocalUse *)&P,
                  v17,
                  (void **)(unsigned int)v40,
                  v16,
                  v24,
                  0);
          ReservedForLocalUse::FreeSidsInSidArray((ReservedForLocalUse *)v30, (void **)(unsigned int)v40, v18, v19);
          ReservedForLocalUse::FreeSidsInSidArray((ReservedForLocalUse *)hMem, (void **)(unsigned int)v25, v20, v21);
        }
        if ( v11 >= 0 )
          goto LABEL_16;
      }
    }
    v9 = P;
    goto LABEL_17;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0xF5,
    (__int64)"base\\appmodel\\identity\\lib\\packageidentity.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}
