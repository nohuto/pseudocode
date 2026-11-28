/*
 * XREFs of AppXGetPackageSid @ 0x1800557B0
 * Callers:
 *     <none>
 * Callees:
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18004CF04 (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z @ 0x18004D1C4 (-InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z.c)
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x18004DE40 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800558C4 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 */

__int64 __fastcall AppXGetPackageSid(unsigned __int16 *a1, void **a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  void *v5; // rdi
  int v6; // eax
  PVOID *v7; // rbx
  unsigned int v8; // esi
  int PackageInformationForCreateProcess; // eax
  PVOID v10; // rcx
  HKEY v11; // rcx
  void *v13; // [rsp+40h] [rbp-30h] BYREF
  PVOID v14; // [rsp+48h] [rbp-28h] BYREF
  _BYTE v15[16]; // [rsp+50h] [rbp-20h] BYREF
  char v16[8]; // [rsp+60h] [rbp-10h] BYREF
  PVOID P; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  PVOID v19; // [rsp+A8h] [rbp+38h] BYREF
  int v20; // [rsp+B0h] [rbp+40h] BYREF
  unsigned int v21; // [rsp+B8h] [rbp+48h] BYREF

  if ( !a2 || !a1 )
    return 2147942487LL;
  v3 = Common::String::InitializeCommonString(a1, (struct Common::COMMON_STRING *)v15);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC1,
      (__int64)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
  else
  {
    v5 = 0LL;
    v19 = 0LL;
    v14 = 0LL;
    v13 = 0LL;
    v6 = AppXMiniRepository::Open(0LL, 0, (struct AppXMiniRepository **)&v19);
    v7 = (PVOID *)v19;
    v8 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xCB,
        (__int64)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
        (const char *)(unsigned int)v6);
    }
    else
    {
      PackageInformationForCreateProcess = AppXMiniRepository::GetPackageInformationForCreateProcess(
                                             (AppXMiniRepository *)v19,
                                             (const struct Common::COMMON_STRING *)v15,
                                             (struct Common::COMMON_STRING *)v16,
                                             &v13,
                                             &v21,
                                             &v20,
                                             (struct _SID_AND_ATTRIBUTES **)&v14,
                                             (unsigned int *)&v19);
      v8 = PackageInformationForCreateProcess;
      if ( PackageInformationForCreateProcess < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xD3,
          (__int64)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
          (const char *)(unsigned int)PackageInformationForCreateProcess);
        v5 = v13;
      }
      else
      {
        Common::GlobalHeap::Free(P);
        v8 = 0;
        *a2 = v13;
      }
    }
    Common::GlobalHeap::Free(v14);
    if ( v7 )
    {
      Common::GlobalHeap::Free(v7[1]);
      v10 = v7[3];
      v7[1] = 0LL;
      Common::GlobalHeap::Free(v10);
      v11 = (HKEY)*v7;
      v7[3] = 0LL;
      *((_DWORD *)v7 + 4) = 0;
      if ( (unsigned __int64)v11 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v11);
      Common::GlobalHeap::Free(v7);
    }
    Common::GlobalHeap::Free(v5);
    return v8;
  }
}
