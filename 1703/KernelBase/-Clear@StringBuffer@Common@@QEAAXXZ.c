/*
 * XREFs of ?Clear@StringBuffer@Common@@QEAAXXZ @ 0x18001DB88
 * Callers:
 *     ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18001BEF4 (-OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z @ 0x180078A9C (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Common::StringBuffer::Clear(Common::StringBuffer *this)
{
  _WORD *v1; // rax

  v1 = (_WORD *)*((_QWORD *)this + 1);
  if ( v1 )
    *v1 = 0;
  *(_DWORD *)this = 0;
}
