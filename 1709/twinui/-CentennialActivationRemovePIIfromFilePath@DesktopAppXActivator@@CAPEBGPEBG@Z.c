/*
 * XREFs of ?CentennialActivationRemovePIIfromFilePath@DesktopAppXActivator@@CAPEBGPEBG@Z @ 0x1800F7138
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1KK@Z @ 0x1801DA3BC (-InnerActivate@DesktopAppXActivator@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_reso.c)
 * Callees:
 *     <none>
 */

wchar_t *__fastcall DesktopAppXActivator::CentennialActivationRemovePIIfromFilePath(const wchar_t *path)
{
  wchar_t *v3; // rax

  if ( !path )
    return 0LL;
  v3 = wcsstr(path, L":\\Users\\");
  if ( v3 )
    return wcsstr(v3 + 8, L"\\");
  else
    return (wchar_t *)path;
}
