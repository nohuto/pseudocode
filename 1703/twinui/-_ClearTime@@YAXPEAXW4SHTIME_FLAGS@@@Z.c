/*
 * XREFs of ?_ClearTime@@YAXPEAXW4SHTIME_FLAGS@@@Z @ 0x1804AB000
 * Callers:
 *     _ConvertTimeHelper @ 0x1804AB5E0 (_ConvertTimeHelper.c)
 * Callees:
 *     <none>
 */

void __fastcall _ClearTime(_QWORD *pDest, SHTIME_FLAGS flagsDest)
{
  switch ( (unsigned __int8)flagsDest )
  {
    case SHTF_FILETIME:
      goto LABEL_7;
    case SHTF_SYSTEMTIME:
      *pDest = 0LL;
      pDest[1] = 0LL;
      return;
    case SHTF_VARIANTTIME:
LABEL_7:
      *pDest = 0LL;
      break;
    case SHTF_CALDATETIME:
      memset_0(pDest, 0, 0x28uLL);
      break;
  }
}
