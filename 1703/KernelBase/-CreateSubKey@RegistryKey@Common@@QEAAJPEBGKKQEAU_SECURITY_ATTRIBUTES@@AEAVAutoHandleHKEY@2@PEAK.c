/*
 * XREFs of ?CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK@Z @ 0x18001D100
 * Callers:
 *     AddExtensionProgId @ 0x180074040 (AddExtensionProgId.c)
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x180079FAC (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 *     ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJAEAVRegistryKey@Common@@PEBGPEAXPEAV23@@Z @ 0x1800CFD1C (-CreateMappingsRegistryKey@AppContainerRegistration@@CAJAEAVRegistryKey@Common@@PEBGPEAXPEAV23@@.c)
 * Callees:
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     RegCreateKeyExInternalW @ 0x18003E620 (RegCreateKeyExInternalW.c)
 */

__int64 __fastcall Common::RegistryKey::CreateSubKey(
        Common::RegistryKey *this,
        const unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        struct _SECURITY_ATTRIBUTES *const a5,
        struct Common::AutoHandleHKEY *a6)
{
  __int64 result; // rax

  if ( (unsigned __int64)(*(_QWORD *)a6 - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(*(HKEY *)a6);
  *(_QWORD *)a6 = 0LL;
  result = RegCreateKeyExInternalW(*(_QWORD *)this, a2, 0LL, 0LL);
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
