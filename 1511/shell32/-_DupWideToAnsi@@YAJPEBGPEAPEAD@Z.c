/*
 * XREFs of ?_DupWideToAnsi@@YAJPEBGPEAPEAD@Z @ 0x18056056C
 * Callers:
 *     ?InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z @ 0x1800AA470 (-InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E09B4 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall _DupWideToAnsi(PCWSTR pwszSrc, char **a2)
{
  int v4; // eax
  unsigned int v5; // esi
  SIZE_T v6; // rax
  int v7; // ebx

  v4 = WideCharToMultiByte(0, 0, pwszSrc, -1, 0LL, 0, 0LL, 0LL);
  *a2 = 0LL;
  v5 = v4 + 1;
  v6 = (unsigned int)(v4 + 1);
  if ( is_mul_ok(v5, 1uLL) )
  {
    v7 = CTCoAllocPolicy::Alloc((void *)v5, 1, v6, (void **)a2);
    if ( v7 >= 0 )
      SHUnicodeToAnsi(pwszSrc, *a2, v5);
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v7;
}
