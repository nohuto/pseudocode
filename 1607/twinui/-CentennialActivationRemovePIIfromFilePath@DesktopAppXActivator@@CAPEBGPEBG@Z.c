/*
 * XREFs of ?CentennialActivationRemovePIIfromFilePath@DesktopAppXActivator@@CAPEBGPEBG@Z @ 0x1802FC18C
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1K@Z @ 0x1802FCE34 (-InnerActivate@DesktopAppXActivator@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_reso.c)
 * Callees:
 *     <none>
 */

wchar_t *__fastcall DesktopAppXActivator::CentennialActivationRemovePIIfromFilePath(const unsigned __int16 *a1)
{
  wchar_t *v3; // rax

  if ( !a1 )
    return 0LL;
  v3 = wcsstr(a1, L":\\Users\\");
  if ( v3 )
    return wcsstr(v3 + 8, (const wchar_t *)L"\\");
  else
    return (wchar_t *)a1;
}
