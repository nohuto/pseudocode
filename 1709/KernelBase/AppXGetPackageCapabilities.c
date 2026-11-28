/*
 * XREFs of AppXGetPackageCapabilities @ 0x1800554E0
 * Callers:
 *     <none>
 * Callees:
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     ?FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z @ 0x180046E48 (-FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z.c)
 *     LocalFree @ 0x180046F50 (LocalFree.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18004CF04 (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z @ 0x18004D1C4 (-InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z.c)
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x18004DE40 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800558C4 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K@Z @ 0x1800558E4 (-ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K@Z.c)
 */

__int64 __fastcall AppXGetPackageCapabilities(unsigned __int16 *a1, int *a2, _QWORD *a3, int *a4)
{
  int *v5; // r14
  int v6; // eax
  unsigned int v7; // ebx
  PVOID v8; // rdi
  int v9; // eax
  PVOID *v10; // rbx
  int v11; // esi
  int PackageInformationForCreateProcess; // eax
  int v13; // eax
  int v14; // r12d
  int v15; // r15d
  unsigned int v16; // edi
  unsigned int v17; // esi
  struct _SID_AND_ATTRIBUTES **v18; // r14
  PVOID v19; // rax
  PVOID v20; // rcx
  HKEY v21; // rcx
  void **v23; // [rsp+28h] [rbp-89h]
  void **v24; // [rsp+38h] [rbp-79h]
  void **v25; // [rsp+68h] [rbp-49h] BYREF
  void **v26; // [rsp+70h] [rbp-41h] BYREF
  PVOID P; // [rsp+78h] [rbp-39h] BYREF
  DWORD pulDeviceFamily; // [rsp+80h] [rbp-31h] BYREF
  int v29; // [rsp+84h] [rbp-2Dh]
  PVOID v30; // [rsp+88h] [rbp-29h] BYREF
  HLOCAL hMem; // [rsp+90h] [rbp-21h] BYREF
  HLOCAL v32; // [rsp+98h] [rbp-19h] BYREF
  HLOCAL v33; // [rsp+A0h] [rbp-11h] BYREF
  unsigned int v34; // [rsp+A8h] [rbp-9h] BYREF
  PVOID v35; // [rsp+B0h] [rbp-1h] BYREF
  char v36[8]; // [rsp+B8h] [rbp+7h] BYREF
  __int64 v37; // [rsp+C0h] [rbp+Fh]
  char v38[8]; // [rsp+C8h] [rbp+17h] BYREF
  PVOID v39; // [rsp+D0h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v5 = a2;
  if ( !a3 || !a1 || !a4 || !a2 )
    return 2147942487LL;
  v6 = Common::String::InitializeCommonString(a1, (struct Common::COMMON_STRING *)v36);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xEF,
      (__int64)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  v35 = 0LL;
  v30 = 0LL;
  P = 0LL;
  v8 = 0LL;
  v34 = 0;
  v33 = 0LL;
  v25 = 0LL;
  v32 = 0LL;
  hMem = 0LL;
  v26 = 0LL;
  v29 = 0;
  v9 = AppXMiniRepository::Open(0LL, 0, (struct AppXMiniRepository **)&v30);
  v10 = (PVOID *)v30;
  v11 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x102,
      (__int64)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_17;
  }
  PackageInformationForCreateProcess = AppXMiniRepository::GetPackageInformationForCreateProcess(
                                         (AppXMiniRepository *)v30,
                                         (const struct Common::COMMON_STRING *)v36,
                                         (struct Common::COMMON_STRING *)v38,
                                         &v35,
                                         &v34,
                                         (int *)&v26 + 1,
                                         (struct _SID_AND_ATTRIBUTES **)&P,
                                         (unsigned int *)&v30);
  v11 = PackageInformationForCreateProcess;
  if ( PackageInformationForCreateProcess < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x10A,
      (__int64)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)PackageInformationForCreateProcess);
    goto LABEL_26;
  }
  pulDeviceFamily = 0;
  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  if ( pulDeviceFamily != 4 )
  {
    v13 = QueryApplicationCapabilitiesEx(v37, &v33, &v25, &v32, (char *)&v25 + 4, &hMem, &v26);
    v11 = v13;
    if ( v13 != -2147024444 )
    {
      if ( v13 >= 0 )
      {
        v14 = HIDWORD(v26);
        if ( v29 == 2 )
          v14 = 1;
        v15 = (_DWORD)v25 + HIDWORD(v25) + (_DWORD)v26;
        if ( v15 )
        {
          v16 = (unsigned int)hMem;
          v17 = (unsigned int)v32;
          v18 = (struct _SID_AND_ATTRIBUTES **)v33;
          Common::GlobalHeap::Free(P);
          P = 0LL;
          LODWORD(v24) = (_DWORD)v26;
          LODWORD(v23) = HIDWORD(v25);
          v11 = ReservedForLocalUse::ReallocateCapabilityArray(
                  (ReservedForLocalUse *)&P,
                  v18,
                  (void **)(unsigned int)v25,
                  v17,
                  v23,
                  v16,
                  v24,
                  0);
          v5 = a2;
          ReservedForLocalUse::FreeSidsInSidArray((HLOCAL *)v33, (void **)(unsigned int)v25);
          ReservedForLocalUse::FreeSidsInSidArray((HLOCAL *)v32, (void **)HIDWORD(v25));
          ReservedForLocalUse::FreeSidsInSidArray((HLOCAL *)hMem, (void **)(unsigned int)v26);
        }
        if ( v11 >= 0 )
          goto LABEL_16;
      }
LABEL_26:
      v8 = P;
      goto LABEL_17;
    }
  }
  v14 = HIDWORD(v26);
  v15 = (int)v30;
LABEL_16:
  Common::GlobalHeap::Free(v39);
  v19 = P;
  *v5 = v14;
  v8 = 0LL;
  v11 = 0;
  *a3 = v19;
  *a4 = v15;
LABEL_17:
  LocalFree(hMem);
  LocalFree(v32);
  LocalFree(v33);
  Common::GlobalHeap::Free(v8);
  if ( v10 )
  {
    Common::GlobalHeap::Free(v10[1]);
    v20 = v10[3];
    v10[1] = 0LL;
    Common::GlobalHeap::Free(v20);
    v21 = (HKEY)*v10;
    v10[3] = 0LL;
    *((_DWORD *)v10 + 4) = 0;
    if ( (unsigned __int64)v21 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v21);
    Common::GlobalHeap::Free(v10);
  }
  Common::GlobalHeap::Free(v35);
  return (unsigned int)v11;
}
