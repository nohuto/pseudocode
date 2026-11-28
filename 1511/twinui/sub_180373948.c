/*
 * XREFs of sub_180373948 @ 0x180373948
 * Callers:
 *     sub_18036AD4C @ 0x18036AD4C (sub_18036AD4C.c)
 *     sub_1803736AC @ 0x1803736AC (sub_1803736AC.c)
 *     sub_180374044 @ 0x180374044 (sub_180374044.c)
 * Callees:
 *     sub_180373A44 @ 0x180373A44 (sub_180373A44.c)
 */

const wchar_t *sub_180373948()
{
  const wchar_t *result; // rax

  if ( (unsigned __int8)sub_180373A44() )
    return L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Grid\\Debug";
  result = L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Grid\\Test";
  if ( !byte_180761D58 )
    return (const wchar_t *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Grid";
  return result;
}
