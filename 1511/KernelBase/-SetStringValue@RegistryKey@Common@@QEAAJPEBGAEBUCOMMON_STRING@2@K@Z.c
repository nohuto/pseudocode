/*
 * XREFs of ?SetStringValue@RegistryKey@Common@@QEAAJPEBGAEBUCOMMON_STRING@2@K@Z @ 0x180003724
 * Callers:
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x180003338 (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 * Callees:
 *     ?SetValue@RegistryKey@Common@@QEAAJPEBGPEBXKK@Z @ 0x1800037DC (-SetValue@RegistryKey@Common@@QEAAJPEBGPEBXKK@Z.c)
 */

int __fastcall Common::RegistryKey::SetStringValue(
        Common::RegistryKey *this,
        const unsigned __int16 *a2,
        const struct Common::COMMON_STRING *a3)
{
  const void *v3; // r10
  unsigned int v4; // eax

  v3 = (const void *)*((_QWORD *)a3 + 1);
  v4 = 0;
  if ( v3 )
    v4 = 2 * *(_DWORD *)a3 + 2;
  return Common::RegistryKey::SetValue(this, a2, v3, v4, 1u);
}
