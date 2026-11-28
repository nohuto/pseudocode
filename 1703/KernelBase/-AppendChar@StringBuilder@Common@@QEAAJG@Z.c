/*
 * XREFs of ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x18001D954
 * Callers:
 *     ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18001BEF4 (-OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     GetExtensionProgIds @ 0x18001CD80 (GetExtensionProgIds.c)
 *     AppendStrings @ 0x18001D728 (AppendStrings.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18001E664 (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z @ 0x180021F40 (-OpenAppContainerKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z.c)
 *     GetExtensionRegPath @ 0x180078640 (GetExtensionRegPath.c)
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z @ 0x180078A9C (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z.c)
 *     AppXLookupPerMachineValue @ 0x1800CD3A4 (AppXLookupPerMachineValue.c)
 *     ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x1800CF008 (-GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z.c)
 * Callees:
 *     ?SetLength@StringBufferBuilder@Common@@UEAAJK@Z @ 0x18001DA40 (-SetLength@StringBufferBuilder@Common@@UEAAJK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078DE4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800894E0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Common::StringBuilder::AppendChar(
        __int64 (__fastcall ***this)(Common::StringBufferBuilder *__hidden this, unsigned int),
        __int16 a2)
{
  int v4; // ecx
  __int64 v5; // rdx
  __int64 (__fastcall *v6)(Common::StringBufferBuilder *__hidden, unsigned int); // rax
  int v7; // eax
  unsigned int v8; // edi
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *(_DWORD *)this[1];
  if ( v4 == 0x3FFFFFFF )
    return 2147943683LL;
  v5 = (unsigned int)(v4 + 1);
  v6 = **this;
  if ( v6 == Common::StringBufferBuilder::SetLength )
    v7 = Common::StringBufferBuilder::SetLength((Common::StringBufferBuilder *)this, v5);
  else
    v7 = v6((Common::StringBufferBuilder *)this, v5);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1C,
      (unsigned int)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
      (const char *)(unsigned int)v7,
      v10);
    return v8;
  }
  else
  {
    *((_WORD *)this[1][1] + (unsigned int)(*(_DWORD *)this[1] - 1)) = a2;
    return 0LL;
  }
}
