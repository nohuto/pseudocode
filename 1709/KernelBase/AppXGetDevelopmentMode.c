/*
 * XREFs of AppXGetDevelopmentMode @ 0x1800D2B90
 * Callers:
 *     <none>
 * Callees:
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18004CF04 (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z @ 0x18004D1C4 (-InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z.c)
 *     ?GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z @ 0x18004E22C (-GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800558C4 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 */

__int64 __fastcall AppXGetDevelopmentMode(unsigned __int16 *a1, int *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int DevelopmentMode; // eax
  PVOID *v7; // rbx
  unsigned int v8; // edi
  __int64 v9; // rdx
  PVOID v10; // rcx
  HKEY v11; // rcx
  _BYTE v12[24]; // [rsp+20h] [rbp-18h] BYREF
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
      (void *)0x250,
      (__int64)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
  P = 0LL;
  DevelopmentMode = AppXMiniRepository::Open(0LL, 0, (struct AppXMiniRepository **)&P);
  v7 = (PVOID *)P;
  v8 = DevelopmentMode;
  if ( DevelopmentMode >= 0 )
  {
    DevelopmentMode = AppXMiniRepository::GetDevelopmentMode(
                        (AppXMiniRepository *)P,
                        (const struct Common::COMMON_STRING *)v12,
                        a2);
    v8 = DevelopmentMode;
    if ( DevelopmentMode >= 0 )
    {
      v8 = 0;
      goto LABEL_11;
    }
    v9 = 599LL;
  }
  else
  {
    v9 = 596LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v9,
    (__int64)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
    (const char *)(unsigned int)DevelopmentMode);
LABEL_11:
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
  return v8;
}
