/*
 * XREFs of AppXUpdatePackageCapabilities @ 0x1800BB120
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAVAppXMiniRepository@@@Z @ 0x180020C74 (--$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAVAppXMiniRepository@@@Z.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x180021984 (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z @ 0x1800228AC (-InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z.c)
 *     ?SetCapabilities@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@QEAU_SID_AND_ATTRIBUTES@@K@Z @ 0x1800BD878 (-SetCapabilities@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@QEAU_SID_AND_ATTRIBUTES@@K@Z.c)
 */

__int64 __fastcall AppXUpdatePackageCapabilities(
        void *a1,
        unsigned __int16 *a2,
        struct _SID_AND_ATTRIBUTES *a3,
        unsigned int a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  int v10; // eax
  __int64 v11; // rdx
  _BYTE v12[24]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  PVOID P; // [rsp+48h] [rbp+10h] BYREF

  if ( a2 && a1 )
  {
    v7 = Common::String::InitializeCommonString(a2, (struct Common::COMMON_STRING *)v12);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x16A,
        (__int64)"base\\appmodel\\identity\\lib\\packageidentity.cpp",
        (const char *)(unsigned int)v7);
      return v8;
    }
    P = 0LL;
    v10 = AppXMiniRepository::Open(a1, 1u, (struct AppXMiniRepository **)&P);
    v8 = v10;
    if ( v10 >= 0 )
    {
      v10 = AppXMiniRepository::SetCapabilities(
              (AppXMiniRepository *)P,
              (const struct Common::COMMON_STRING *)v12,
              a3,
              a4);
      v8 = v10;
      if ( v10 >= 0 )
      {
        v8 = 0;
        goto LABEL_12;
      }
      v11 = 370LL;
    }
    else
    {
      v11 = 366LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v11,
      (__int64)"base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)v10);
LABEL_12:
    Common::AutoPtrDeallocate<AppXMiniRepository>((PVOID *)P);
    return v8;
  }
  return 2147942487LL;
}
