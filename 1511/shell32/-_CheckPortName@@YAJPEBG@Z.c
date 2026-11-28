/*
 * XREFs of ?_CheckPortName@@YAJPEBG@Z @ 0x180423FAC
 * Callers:
 *     ?_FindDataFromName@CFSFolder@@IEAAJPEBGKHPEAUIBindCtx@@PEAUtagWIN32_FIND_DATA_EX@@@Z @ 0x180425B7C (-_FindDataFromName@CFSFolder@@IEAAJPEBGKHPEAUIBindCtx@@PEAUtagWIN32_FIND_DATA_EX@@@Z.c)
 *     ?_PrepareNameForRename@@YAJPEAUHWND__@@PEAG@Z @ 0x18042BD10 (-_PrepareNameForRename@@YAJPEAUHWND__@@PEAG@Z.c)
 * Callees:
 *     ?PathSectionIsInvalid@@YAHPEBG@Z @ 0x1804FB00C (-PathSectionIsInvalid@@YAHPEBG@Z.c)
 */

__int64 __fastcall _CheckPortName(const unsigned __int16 *a1)
{
  const WCHAR *v1; // rbx
  unsigned int v2; // edi

  v1 = a1;
  v2 = 0;
  if ( PathIsUNCW(a1) )
    v1 = PathSkipRootW(v1);
  if ( v1 )
  {
    do
    {
      if ( (unsigned int)PathSectionIsInvalid(v1) )
        return (unsigned int)-2147023696;
      while ( *v1 )
      {
        if ( *v1 == 92 )
          goto LABEL_11;
        ++v1;
      }
      while ( *v1 == 92 )
LABEL_11:
        ++v1;
    }
    while ( *v1 );
  }
  return v2;
}
