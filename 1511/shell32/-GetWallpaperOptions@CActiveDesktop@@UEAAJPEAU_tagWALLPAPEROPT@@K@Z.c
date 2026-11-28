/*
 * XREFs of ?GetWallpaperOptions@CActiveDesktop@@UEAAJPEAU_tagWALLPAPEROPT@@K@Z @ 0x1804B8190
 * Callers:
 *     <none>
 * Callees:
 *     ?ReadWallpaperStyleFromReg@@YAXPEAK@Z @ 0x1800CF88C (-ReadWallpaperStyleFromReg@@YAXPEAK@Z.c)
 */

__int64 __fastcall CActiveDesktop::GetWallpaperOptions(CActiveDesktop *this, struct _tagWALLPAPEROPT *a2)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( a2 )
  {
    if ( *(_DWORD *)a2 == 8 )
    {
      ReadWallpaperStyleFromReg((unsigned int *)a2 + 1, (const unsigned __int16 *)a2);
      return 0LL;
    }
  }
  return result;
}
