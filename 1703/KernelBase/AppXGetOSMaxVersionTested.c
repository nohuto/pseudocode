/*
 * XREFs of AppXGetOSMaxVersionTested @ 0x180078C20
 * Callers:
 *     <none>
 * Callees:
 *     ?GetOSMaxVersionTested@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEA_K@Z @ 0x18001C838 (-GetOSMaxVersionTested@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEA_K@Z.c)
 *     ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z @ 0x18001E5C8 (-InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18001E664 (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800209E8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078DE4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AppXGetOSMaxVersionTested(unsigned __int16 *a1, unsigned __int64 *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int OSMaxVersionTested; // eax
  PVOID *v6; // rbx
  unsigned int v7; // edi
  PVOID v8; // rcx
  HKEY v9; // rcx
  __int64 v11; // rdx
  const unsigned __int16 *v12[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  PVOID P; // [rsp+48h] [rbp+10h] BYREF

  if ( !a2 || !a1 )
    return 2147942487LL;
  v3 = Common::String::InitializeCommonString(a1, (struct Common::COMMON_STRING *)v12);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1E3,
      (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)v3,
      (int)v12[0]);
    return v4;
  }
  P = 0LL;
  OSMaxVersionTested = AppXMiniRepository::Open(0LL, 0, (struct AppXMiniRepository **)&P);
  v6 = (PVOID *)P;
  v7 = OSMaxVersionTested;
  if ( OSMaxVersionTested < 0 )
  {
    v11 = 487LL;
    goto LABEL_13;
  }
  OSMaxVersionTested = AppXMiniRepository::GetOSMaxVersionTested((AppXMiniRepository *)P, v12, a2);
  v7 = OSMaxVersionTested;
  if ( OSMaxVersionTested < 0 )
  {
    v11 = 490LL;
LABEL_13:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)OSMaxVersionTested,
      (int)v12[0]);
    goto LABEL_7;
  }
  v7 = 0;
LABEL_7:
  if ( v6 )
  {
    Common::GlobalHeap::Free(v6[1]);
    v8 = v6[3];
    v6[1] = 0LL;
    Common::GlobalHeap::Free(v8);
    v9 = (HKEY)*v6;
    v6[3] = 0LL;
    *((_DWORD *)v6 + 4) = 0;
    if ( (unsigned __int64)v9 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v9);
    Common::GlobalHeap::Free(v6);
  }
  return v7;
}
