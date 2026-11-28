/*
 * XREFs of ?_ValidateRecycleBinDirectory@@YAJPEBG0H@Z @ 0x1800B3EA8
 * Callers:
 *     ?EnsureRecycleBinLocation@@YAJPEBG@Z @ 0x1800B3BB0 (-EnsureRecycleBinLocation@@YAJPEBG@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_ValidateRecycleBinDirSecurity@@YAJPEBG@Z @ 0x1800B3F34 (-_ValidateRecycleBinDirSecurity@@YAJPEBG@Z.c)
 *     ?_DeleteRecycleBinDirectory@@YAJPEBG0@Z @ 0x1802C1F30 (-_DeleteRecycleBinDirectory@@YAJPEBG0@Z.c)
 */

signed int __fastcall _ValidateRecycleBinDirectory(const unsigned __int16 *a1, const unsigned __int16 *a2, int a3)
{
  DWORD FileAttributesW; // eax
  char v7; // bl
  signed int result; // eax

  FileAttributesW = GetFileAttributesW(a2);
  v7 = FileAttributesW;
  if ( FileAttributesW != -1 || (result = ResultFromKnownLastError(), result >= 0) )
  {
    if ( (v7 & 0x10) == 0 )
    {
LABEL_16:
      result = _DeleteRecycleBinDirectory(a1, a2);
      if ( result >= 0 )
        return -2147024894;
      return result;
    }
    if ( (v7 & 4) != 0 && (v7 & 2) != 0 || SetFileAttributesW(a2, 6u) )
    {
      result = 0;
    }
    else
    {
      result = ResultFromKnownLastError();
      if ( result < 0 )
        goto LABEL_8;
    }
    if ( a3 )
      result = _ValidateRecycleBinDirSecurity(a2);
  }
LABEL_8:
  if ( result == 1 || result == -2147024891 )
    goto LABEL_16;
  return result;
}
