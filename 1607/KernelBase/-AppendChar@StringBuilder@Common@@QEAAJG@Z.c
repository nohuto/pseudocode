/*
 * XREFs of ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x180022498
 * Callers:
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z @ 0x180001E74 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z @ 0x1800209D8 (-OpenAppContainerKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x180021984 (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x180021B24 (-OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     AppXLookupPerMachineValue @ 0x1800BAF78 (AppXLookupPerMachineValue.c)
 *     ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x1800BD044 (-GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetLength@StringBufferBuilder@Common@@UEAAJK@Z @ 0x180022520 (-SetLength@StringBufferBuilder@Common@@UEAAJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Common::StringBuilder::AppendChar(
        int (***this)(Common::StringBufferBuilder *__hidden this, unsigned int))
{
  int v2; // ecx
  __int64 v3; // rdx
  int (*v4)(Common::StringBufferBuilder *__hidden, unsigned int); // rax
  int v5; // eax
  unsigned int v6; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(_DWORD *)this[1];
  if ( v2 == 0x3FFFFFFF )
    return 2147943683LL;
  v3 = (unsigned int)(v2 + 1);
  v4 = **this;
  if ( v4 == Common::StringBufferBuilder::SetLength )
    v5 = Common::StringBufferBuilder::SetLength((Common::StringBufferBuilder *)this, v3);
  else
    v5 = ((__int64 (__fastcall *)(int (***)(Common::StringBufferBuilder *__hidden, unsigned int), __int64))v4)(this, v3);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1C,
      (__int64)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  else
  {
    *((_WORD *)this[1][1] + (unsigned int)(*(_DWORD *)this[1] - 1)) = 92;
    return 0LL;
  }
}
