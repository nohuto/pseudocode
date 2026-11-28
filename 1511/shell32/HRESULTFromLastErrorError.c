/*
 * XREFs of HRESULTFromLastErrorError @ 0x180562804
 * Callers:
 *     DSA_DeleteAllItems @ 0x1800C2BB0 (DSA_DeleteAllItems.c)
 *     DSA_Destroy @ 0x1800C2C00 (DSA_Destroy.c)
 *     DSA_DestroyCallback @ 0x1800C36C0 (DSA_DestroyCallback.c)
 *     Str_SetPtrW @ 0x1800C39C0 (Str_SetPtrW.c)
 *     ResourceStringFindAndSizeEx @ 0x1800CB73C (ResourceStringFindAndSizeEx.c)
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x1800E0BE8 (-CCv6s_HeapFree@@YAJPEAX0@Z.c)
 *     ?GetBestShortcutAndAppIDForAppPath@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@PEAPEAG@Z @ 0x1800F5C80 (-GetBestShortcutAndAppIDForAppPath@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@PEAPEAG@Z.c)
 *     sub_180109A80 @ 0x180109A80 (sub_180109A80.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 *     ResourceStringCoAllocFormatMessageVA @ 0x180562454 (ResourceStringCoAllocFormatMessageVA.c)
 * Callees:
 *     <none>
 */

signed int HRESULTFromLastErrorError()
{
  signed int result; // eax

  result = GetLastError();
  if ( !result )
    result = 1;
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
