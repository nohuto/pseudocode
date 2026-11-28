/*
 * XREFs of ?AppendTextToPropertyVariantLocalized@@YAJPEBG0AEBUtagPROPVARIANT@@PEAU1@@Z @ 0x1803982D0
 * Callers:
 *     ?AppendTextToPropertyVariantLocalized@@YAJHHAEBUtagPROPVARIANT@@PEAU1@@Z @ 0x180398230 (-AppendTextToPropertyVariantLocalized@@YAJHHAEBUtagPROPVARIANT@@PEAU1@@Z.c)
 * Callees:
 *     InitPropVariantFromStringEx @ 0x180075080 (InitPropVariantFromStringEx.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     SHFormatMessageArgAlloc @ 0x180485E10 (SHFormatMessageArgAlloc.c)
 */

__int64 __fastcall AppendTextToPropertyVariantLocalized(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const struct tagPROPVARIANT *a3,
        struct tagPROPVARIANT *a4)
{
  int inited; // ebx
  HLOCAL hMem; // [rsp+40h] [rbp-38h] BYREF

  *(_QWORD *)&a4->vt = 0LL;
  *(_OWORD *)&a4->decVal.Lo32 = 0uLL;
  inited = -2147467259;
  if ( PropVariantToStringWithDefault(a3, 0LL) )
  {
    hMem = 0LL;
    LocalFree(0LL);
    inited = SHFormatMessageArgAlloc(1280LL, a1, 0LL, 0LL, &hMem);
    if ( inited >= 0 )
      inited = InitPropVariantFromStringEx((unsigned __int16 *)hMem, 8LL, a4);
    LocalFree(hMem);
  }
  return (unsigned int)inited;
}
