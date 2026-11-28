/*
 * XREFs of AppXGetPackageCapabilities @ 0x180020A10
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x18001C500 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z @ 0x18001E5C8 (-InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18001E664 (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800209E8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K@Z @ 0x180020CD0 (-ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K@Z.c)
 *     ?FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z @ 0x180036540 (-FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z.c)
 *     LocalFree @ 0x180036580 (LocalFree.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078DE4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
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
  unsigned int v19; // r8d
  int v20; // r9d
  unsigned int v21; // r8d
  int v22; // r9d
  unsigned int v23; // r8d
  int v24; // r9d
  PVOID v25; // rax
  PVOID v26; // rcx
  HKEY v27; // rcx
  int v29; // [rsp+28h] [rbp-89h]
  int v30; // [rsp+28h] [rbp-89h]
  void **v31; // [rsp+28h] [rbp-89h]
  void **v32; // [rsp+38h] [rbp-79h]
  void **v33; // [rsp+68h] [rbp-49h] BYREF
  void **v34; // [rsp+70h] [rbp-41h] BYREF
  PVOID P; // [rsp+78h] [rbp-39h] BYREF
  DWORD pulDeviceFamily; // [rsp+80h] [rbp-31h] BYREF
  int v37; // [rsp+84h] [rbp-2Dh]
  PVOID v38; // [rsp+88h] [rbp-29h] BYREF
  HLOCAL hMem; // [rsp+90h] [rbp-21h]
  HLOCAL v40; // [rsp+98h] [rbp-19h] BYREF
  HLOCAL v41; // [rsp+A0h] [rbp-11h] BYREF
  unsigned int v42; // [rsp+A8h] [rbp-9h] BYREF
  PVOID v43; // [rsp+B0h] [rbp-1h] BYREF
  const unsigned __int16 *v44[2]; // [rsp+B8h] [rbp+7h] BYREF
  char v45[8]; // [rsp+C8h] [rbp+17h] BYREF
  PVOID v46; // [rsp+D0h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v5 = a2;
  if ( !a3 || !a1 || !a4 || !a2 )
    return 2147942487LL;
  v6 = Common::String::InitializeCommonString(a1, (struct Common::COMMON_STRING *)v44);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xF7,
      (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)v6,
      v29);
    return v7;
  }
  v43 = 0LL;
  v38 = 0LL;
  P = 0LL;
  v8 = 0LL;
  v42 = 0;
  v41 = 0LL;
  v33 = 0LL;
  v40 = 0LL;
  hMem = 0LL;
  v34 = 0LL;
  v37 = 0;
  v9 = AppXMiniRepository::Open(0LL, 0, (struct AppXMiniRepository **)&v38);
  v10 = (PVOID *)v38;
  v11 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x10A,
      (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)v9,
      v29);
    goto LABEL_17;
  }
  PackageInformationForCreateProcess = AppXMiniRepository::GetPackageInformationForCreateProcess(
                                         (AppXMiniRepository *)v38,
                                         v44,
                                         (struct Common::COMMON_STRING *)v45,
                                         &v43,
                                         &v42,
                                         (int *)&v34 + 1,
                                         (struct _SID_AND_ATTRIBUTES **)&P,
                                         (unsigned int *)&v38);
  v11 = PackageInformationForCreateProcess;
  if ( PackageInformationForCreateProcess < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x112,
      (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)PackageInformationForCreateProcess,
      v30);
    goto LABEL_26;
  }
  pulDeviceFamily = 0;
  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  if ( pulDeviceFamily != 4 )
  {
    v32 = (void **)&v34;
    v31 = (void **)((char *)&v33 + 4);
    v13 = QueryApplicationCapabilitiesEx(v44[1], &v41, &v33, &v40);
    v11 = v13;
    if ( v13 != -2147024444 )
    {
      if ( v13 >= 0 )
      {
        v14 = HIDWORD(v34);
        if ( v37 == 2 )
          v14 = 1;
        v15 = (_DWORD)v33 + HIDWORD(v33) + (_DWORD)v34;
        if ( v15 )
        {
          v16 = (unsigned int)hMem;
          v17 = (unsigned int)v40;
          v18 = (struct _SID_AND_ATTRIBUTES **)v41;
          Common::GlobalHeap::Free(P);
          P = 0LL;
          LODWORD(v32) = (_DWORD)v34;
          LODWORD(v31) = HIDWORD(v33);
          v11 = ReservedForLocalUse::ReallocateCapabilityArray(
                  (ReservedForLocalUse *)&P,
                  v18,
                  (void **)(unsigned int)v33,
                  v17,
                  v31,
                  v16,
                  v32,
                  0);
          v5 = a2;
          ReservedForLocalUse::FreeSidsInSidArray((ReservedForLocalUse *)v41, (void **)(unsigned int)v33, v19, v20);
          ReservedForLocalUse::FreeSidsInSidArray((ReservedForLocalUse *)v40, (void **)HIDWORD(v33), v21, v22);
          ReservedForLocalUse::FreeSidsInSidArray((ReservedForLocalUse *)hMem, (void **)(unsigned int)v34, v23, v24);
        }
        if ( v11 >= 0 )
          goto LABEL_16;
      }
LABEL_26:
      v8 = P;
      goto LABEL_17;
    }
  }
  v14 = HIDWORD(v34);
  v15 = (int)v38;
LABEL_16:
  Common::GlobalHeap::Free(v46);
  v25 = P;
  *v5 = v14;
  v8 = 0LL;
  v11 = 0;
  *a3 = v25;
  *a4 = v15;
LABEL_17:
  LocalFree(hMem);
  LocalFree(v40);
  LocalFree(v41);
  Common::GlobalHeap::Free(v8);
  if ( v10 )
  {
    Common::GlobalHeap::Free(v10[1]);
    v26 = v10[3];
    v10[1] = 0LL;
    Common::GlobalHeap::Free(v26);
    v27 = (HKEY)*v10;
    v10[3] = 0LL;
    *((_DWORD *)v10 + 4) = 0;
    if ( (unsigned __int64)v27 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v27);
    Common::GlobalHeap::Free(v10);
  }
  Common::GlobalHeap::Free(v43);
  return (unsigned int)v11;
}
