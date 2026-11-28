/*
 * XREFs of ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x18001D9D0
 * Callers:
 *     AppXPreCreationExtension @ 0x180012C50 (AppXPreCreationExtension.c)
 *     ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18001BEF4 (-OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18001E664 (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z @ 0x180021F40 (-OpenAppContainerKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?FormatProductId@ReservedForLocalUse@@YA_NPEBU_GUID@@PEAIPEAG@Z @ 0x18006E4E4 (-FormatProductId@ReservedForLocalUse@@YA_NPEBU_GUID@@PEAIPEAG@Z.c)
 *     GetExtensionRegPath @ 0x180078640 (GetExtensionRegPath.c)
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z @ 0x180078A9C (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z.c)
 *     AppXLookupPerMachineValue @ 0x1800CD3A4 (AppXLookupPerMachineValue.c)
 * Callees:
 *     ?Insert@StringBuilder@Common@@QEAAJKK@Z @ 0x18001D7E4 (-Insert@StringBuilder@Common@@QEAAJKK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078DE4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
 */

__int64 __fastcall Common::StringBuilder::InsertChars(
        __int64 (__fastcall ***this)(Common::StringBufferBuilder *__hidden this, unsigned int),
        unsigned int a2,
        const unsigned __int16 *a3,
        unsigned int a4)
{
  __int64 v6; // rsi
  int v8; // eax
  unsigned int v9; // ebx
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v6 = a2;
  v8 = Common::StringBuilder::Insert(this, a2, a4);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x7A,
      (unsigned int)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
      (const char *)(unsigned int)v8,
      v11);
    return v9;
  }
  else
  {
    memcpy_0((char *)this[1][1] + 2 * v6, a3, 2LL * a4);
    return 0LL;
  }
}
