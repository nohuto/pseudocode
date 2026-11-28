/*
 * XREFs of ?GetAppID@CCacheAppInfo@@QEBAPEBGPEBX@Z @ 0x1801A2E64
 * Callers:
 *     ?_GetBestAppIDForProcess@CAppResolver@@AEAAJKPEBGPEAPEAG@Z @ 0x1800EF320 (-_GetBestAppIDForProcess@CAppResolver@@AEAAJKPEBGPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

char *__fastcall CCacheAppInfo::GetAppID(CCacheAppInfo *this, char *a2)
{
  if ( *((_DWORD *)this + 6) == -1 )
    return 0LL;
  else
    return &a2[*((unsigned int *)this + 6)];
}
