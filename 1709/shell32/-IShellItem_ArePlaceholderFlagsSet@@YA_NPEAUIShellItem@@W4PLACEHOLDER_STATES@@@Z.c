/*
 * XREFs of ?IShellItem_ArePlaceholderFlagsSet@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z @ 0x1802BED58
 * Callers:
 *     ?_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z @ 0x1803C9CE0 (-_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z.c)
 * Callees:
 *     ?IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z @ 0x1800AC560 (-IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

bool __fastcall IShellItem_ArePlaceholderFlagsSet(struct IShellItem *a1, enum PLACEHOLDER_STATES a2)
{
  char v3; // bl
  unsigned int v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( (int)IShellItem_GetFilePlaceholderStatus(a1, &v5) >= 0 )
    return (a2 & v5) == a2;
  return v3;
}
