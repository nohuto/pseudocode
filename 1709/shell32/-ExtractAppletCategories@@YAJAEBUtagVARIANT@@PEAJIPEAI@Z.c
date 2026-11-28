/*
 * XREFs of ?ExtractAppletCategories@@YAJAEBUtagVARIANT@@PEAJIPEAI@Z @ 0x1800E941C
 * Callers:
 *     ?CPL_CategoryIdArrayFromVariant@@YAJAEBUtagVARIANT@@PEAU1@@Z @ 0x1800E93A8 (-CPL_CategoryIdArrayFromVariant@@YAJAEBUtagVARIANT@@PEAU1@@Z.c)
 * Callees:
 *     ?ParseAppletCategoryString@@YAJPEBGPEAJIPEAI@Z @ 0x1800E94DC (-ParseAppletCategoryString@@YAJPEBGPEAJIPEAI@Z.c)
 */

__int64 __fastcall ExtractAppletCategories(const struct tagVARIANT *a1, int *a2, __int64 a3, unsigned int *a4)
{
  int vt; // eax
  int v5; // esi
  const unsigned __int16 *v8; // rax
  unsigned int v9; // r8d
  LONG v11; // eax

  vt = a1->vt;
  v5 = 0;
  *a4 = 0;
  if ( vt == 8 )
  {
    v8 = VariantToStringWithDefault(a1, &pszStart);
    if ( v8 )
      v5 = ParseAppletCategoryString(v8, a2, v9, a4);
    else
      v5 = -2147467259;
  }
  else
  {
    if ( vt != 19 && vt != 3 )
      goto LABEL_5;
    v11 = VariantToInt32WithDefault(a1, 0);
    if ( v11 <= -3 || (unsigned int)v11 <= 0xB )
    {
      switch ( v11 )
      {
        case 4:
          *a2 = 2;
          break;
        case 10:
          *a2 = 5;
          break;
        case 11:
          *a4 = 0;
          goto LABEL_5;
        default:
          *a2 = v11;
          break;
      }
      *a4 = 1;
      goto LABEL_5;
    }
    *a4 = 0;
  }
  if ( v5 < 0 )
  {
LABEL_21:
    *a2 = 0;
    *a4 = 1;
    return 0LL;
  }
LABEL_5:
  if ( !*a4 )
    goto LABEL_21;
  return 0LL;
}
