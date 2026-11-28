/*
 * XREFs of AssocCoerceKinds @ 0x180080B84
 * Callers:
 *     AssocGetKindsForExtension @ 0x180080AF0 (AssocGetKindsForExtension.c)
 *     ?_EnsureKinds@CFileExtension@@IEAAJXZ @ 0x18014F3FC (-_EnsureKinds@CFileExtension@@IEAAJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall AssocCoerceKinds(const WCHAR *a1, PWSTR *a2)
{
  HRESULT inited; // ebx
  HRESULT v5; // eax
  int v6; // edx
  int v7; // ecx
  HRESULT v8; // eax
  __int64 v10; // r9
  PROPVARIANT ppropvar; // [rsp+30h] [rbp-38h] BYREF

  if ( !*a1 )
    return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>((_DWORD)a1, (_DWORD)a2, (unsigned int)&pszPath, 0);
  *a2 = 0LL;
  memset(&ppropvar, 0, sizeof(ppropvar));
  inited = InitPropVariantFromStringAsVector(a1, &ppropvar);
  if ( inited >= 0 )
  {
    v5 = PSCoerceToCanonicalValue(&PKEY_Kind, &ppropvar);
    inited = v5;
    if ( v5 < 0 )
    {
      if ( v5 != -2147221008 )
        goto LABEL_6;
      v10 = -1LL;
      do
        ++v10;
      while ( a1[v10] );
      v8 = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, (_DWORD)a1, v10);
    }
    else
    {
      v8 = PropVariantToStringAlloc(&ppropvar, a2);
    }
    inited = v8;
LABEL_6:
    PropVariantClear(&ppropvar);
  }
  return (unsigned int)inited;
}
