/*
 * XREFs of ?AppendString@StringBuilder@Common@@QEAAJPEBUCOMMON_STRING@2@@Z @ 0x18004E888
 * Callers:
 *     ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18008763C (-TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Common::StringBuilder::AppendString(Common::StringBuilder *this, const unsigned __int16 **a2)
{
  return Common::StringBuilder::InsertChars(
           (__int64 (__fastcall ***)(Common::StringBufferBuilder *__hidden, unsigned int))this,
           **((_DWORD **)this + 1),
           a2[1],
           *(_DWORD *)a2);
}
