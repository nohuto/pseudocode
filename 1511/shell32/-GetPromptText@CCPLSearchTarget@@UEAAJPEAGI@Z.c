/*
 * XREFs of ?GetPromptText@CCPLSearchTarget@@UEAAJPEAGI@Z @ 0x180120D40
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CCPLSearchTarget::GetPromptText(CCPLSearchTarget *this, unsigned __int16 *a2, int a3)
{
  int StringW; // eax
  unsigned int v4; // ecx

  StringW = LoadStringW(g_hinst, 0x1046u, a2, a3);
  v4 = 0;
  if ( !StringW )
    return (unsigned int)ResultFromKnownLastError();
  return v4;
}
