/*
 * XREFs of IsAppxValidatePackagesPresent @ 0x18007D220
 * Callers:
 *     AppXPreCreationExtension @ 0x18000B930 (AppXPreCreationExtension.c)
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18001EC88 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18007C860 (ApiSetQueryApiSetPresence_0.c)
 */

char IsAppxValidatePackagesPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801F1BD0 == 1 )
    return 1;
  if ( dword_1801F1BD0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"bd", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1801F1BD0 = 2 - (v1 != 0);
  return result;
}
