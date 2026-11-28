/*
 * XREFs of ?_CopyIconLocation@CExtractConstIcon@@AEAAJPEAGIHPEAHPEAI@Z @ 0x1804F0178
 * Callers:
 *     ?GetIconLocation@CExtractConstIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1804EFC30 (-GetIconLocation@CExtractConstIcon@@UEAAJIPEAGIPEAHPEAI@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CExtractConstIcon::_CopyIconLocation(
        CExtractConstIcon *this,
        char *a2,
        unsigned int a3,
        int a4,
        int *a5,
        unsigned int *a6)
{
  char *v8; // r8
  int v10; // ecx
  int v11; // eax

  v8 = (char *)this + 52;
  *a5 = 0;
  *a6 = 0;
  *(_WORD *)a2 = 0;
  if ( !a4 )
    v8 = (char *)this + 572;
  v10 = StringCchCopyW(a2, a3, v8);
  if ( v10 >= 0 )
  {
    if ( a4 )
      v11 = *((_DWORD *)this + 273);
    else
      v11 = *((_DWORD *)this + 274);
    *a5 = v11;
    *a6 = a4 != 0 ? 4 : 2;
  }
  return (unsigned int)v10;
}
