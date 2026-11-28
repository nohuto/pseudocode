/*
 * XREFs of AppXGetPackageCapabilities @ 0x1800363C0
 * Callers:
 *     <none>
 * Callees:
 *     ?FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z @ 0x1800265C0 (-FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z.c)
 *     LocalFree @ 0x1800266C0 (LocalFree.c)
 *     ?ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K@Z @ 0x180036600 (-ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K@Z.c)
 *     ??$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAVAppXMiniRepository@@@Z @ 0x180036830 (--$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAVAppXMiniRepository@@@Z.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18003698C (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x180036FB8 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18003774C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z @ 0x180037774 (-InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z.c)
 */

__int64 __fastcall AppXGetPackageCapabilities(unsigned __int16 *a1, int *a2, _QWORD *a3, unsigned int *a4)
{
  unsigned int v4; // esi
  __int64 result; // rax
  PVOID v8; // rbx
  int PackageInformationForCreateProcess; // edi
  int v10; // eax
  int v11; // r15d
  unsigned int v12; // r14d
  unsigned int v13; // ebx
  struct _SID_AND_ATTRIBUTES **v14; // rdi
  PVOID v15; // rax
  void **v16; // [rsp+28h] [rbp-69h]
  void **v17; // [rsp+58h] [rbp-39h] BYREF
  int v18; // [rsp+60h] [rbp-31h] BYREF
  PVOID P; // [rsp+68h] [rbp-29h] BYREF
  DWORD pulDeviceFamily; // [rsp+70h] [rbp-21h] BYREF
  int v21; // [rsp+74h] [rbp-1Dh]
  HLOCAL v22; // [rsp+78h] [rbp-19h] BYREF
  HLOCAL hMem; // [rsp+80h] [rbp-11h] BYREF
  unsigned int v24; // [rsp+88h] [rbp-9h] BYREF
  unsigned int v25; // [rsp+8Ch] [rbp-5h] BYREF
  PVOID v26; // [rsp+90h] [rbp-1h] BYREF
  PVOID v27; // [rsp+98h] [rbp+7h] BYREF
  _BYTE v28[8]; // [rsp+A0h] [rbp+Fh] BYREF
  __int64 v29; // [rsp+A8h] [rbp+17h]
  _BYTE v30[8]; // [rsp+B0h] [rbp+1Fh] BYREF
  PVOID v31; // [rsp+B8h] [rbp+27h]

  v4 = 0;
  if ( !a3 || !a1 || !a4 || !a2 )
    return 2147942487LL;
  result = Common::String::InitializeCommonString(a1, (struct Common::COMMON_STRING *)v28);
  if ( (int)result >= 0 )
  {
    v8 = 0LL;
    v27 = 0LL;
    P = 0LL;
    v26 = 0LL;
    v18 = 0;
    v25 = 0;
    v22 = 0LL;
    hMem = 0LL;
    v17 = 0LL;
    v21 = 0;
    PackageInformationForCreateProcess = AppXMiniRepository::Open(0LL, 0, (struct AppXMiniRepository **)&v26);
    if ( PackageInformationForCreateProcess >= 0 )
    {
      PackageInformationForCreateProcess = AppXMiniRepository::GetPackageInformationForCreateProcess(
                                             (AppXMiniRepository *)v26,
                                             (const struct Common::COMMON_STRING *)v28,
                                             (struct Common::COMMON_STRING *)v30,
                                             &v27,
                                             &v25,
                                             &v18,
                                             (struct _SID_AND_ATTRIBUTES **)&P,
                                             &v24);
      if ( PackageInformationForCreateProcess >= 0 )
      {
        pulDeviceFamily = 0;
        RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
        if ( pulDeviceFamily == 4
          || (v10 = QueryApplicationCapabilities(v29, &v22, (char *)&v17 + 4, &hMem, &v17),
              PackageInformationForCreateProcess = v10,
              v10 == -2147024444) )
        {
          v11 = v18;
          v12 = v24;
LABEL_16:
          Common::GlobalHeap::Free(v31);
          v8 = 0LL;
          v15 = P;
          *a2 = v11;
          *a3 = v15;
          *a4 = v12;
LABEL_17:
          LocalFree(hMem);
          LocalFree(v22);
          Common::GlobalHeap::Free(v8);
          Common::AutoPtrDeallocate<AppXMiniRepository>(v26);
          Common::GlobalHeap::Free(v27);
          return v4;
        }
        if ( v10 >= 0 )
        {
          v11 = v18;
          if ( v21 == 2 )
            v11 = 1;
          v12 = HIDWORD(v17) + (_DWORD)v17;
          if ( HIDWORD(v17) + (_DWORD)v17 )
          {
            v13 = (unsigned int)hMem;
            v14 = (struct _SID_AND_ATTRIBUTES **)v22;
            Common::GlobalHeap::Free(P);
            LODWORD(v16) = (_DWORD)v17;
            P = 0LL;
            PackageInformationForCreateProcess = ReservedForLocalUse::ReallocateCapabilityArray(
                                                   (ReservedForLocalUse *)&P,
                                                   v14,
                                                   (void **)HIDWORD(v17),
                                                   v13,
                                                   v16,
                                                   0);
            ReservedForLocalUse::FreeSidsInSidArray((HLOCAL *)v22, (void **)HIDWORD(v17));
            ReservedForLocalUse::FreeSidsInSidArray((HLOCAL *)hMem, (void **)(unsigned int)v17);
          }
          if ( PackageInformationForCreateProcess >= 0 )
            goto LABEL_16;
        }
      }
      v8 = P;
    }
    v4 = PackageInformationForCreateProcess;
    goto LABEL_17;
  }
  return result;
}
