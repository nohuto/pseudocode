/*
 * XREFs of ?_RegGetInt@CRTFPreviewHandler@@AEAAKPEAUHKEY__@@PEBGK@Z @ 0x1802B749C
 * Callers:
 *     ?_GetNotepadFont@CRTFPreviewHandler@@AEAAJPEAPEAUHFONT__@@@Z @ 0x1802B7158 (-_GetNotepadFont@CRTFPreviewHandler@@AEAAJPEAPEAUHFONT__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CRTFPreviewHandler::_RegGetInt(
        CRTFPreviewHandler *this,
        HKEY a2,
        const unsigned __int16 *a3,
        unsigned int a4)
{
  DWORD v6; // [rsp+30h] [rbp-28h] BYREF
  DWORD v7; // [rsp+34h] [rbp-24h] BYREF
  BYTE v8[8]; // [rsp+38h] [rbp-20h] BYREF

  v7 = 4;
  v6 = 4;
  if ( !RegQueryValueExW(a2, a3, 0LL, &v6, v8, &v7) && v6 == 4 )
    return *(unsigned int *)v8;
  return a4;
}
