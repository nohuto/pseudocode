/*
 * XREFs of _Tolower @ 0x18001E388
 * Callers:
 *     ?do_tolower@?$ctype@D@std@@MEBADD@Z @ 0x1800EEBC0 (-do_tolower@-$ctype@D@std@@MEBADD@Z.c)
 *     ?do_tolower@?$ctype@D@std@@MEBAPEBDPEADPEBD@Z @ 0x1800EEBD0 (-do_tolower@-$ctype@D@std@@MEBAPEBDPEADPEBD@Z.c)
 * Callees:
 *     _GetLocaleHandleByColl @ 0x18001DD5C (_GetLocaleHandleByColl.c)
 *     _GetLocaleHandleById @ 0x18001DD60 (_GetLocaleHandleById.c)
 *     __crtLCMapStringA_Stub @ 0x18001DE28 (__crtLCMapStringA_Stub.c)
 */

int __cdecl Tolower(int a1, const _Ctypevec *a2)
{
  __int64 v2; // rbx
  __int64 LocaleHandleByColl; // rbp
  int result; // eax
  int v6; // eax
  bool v7; // zf
  unsigned __int8 v8; // [rsp+80h] [rbp+18h]
  unsigned __int8 v9; // [rsp+81h] [rbp+19h]

  v2 = a1;
  if ( a2 )
  {
    LocaleHandleByColl = GetLocaleHandleByColl(&a2->_Page);
  }
  else
  {
    LocaleHandleByColl = GetLocaleHandleById(2u);
    ___lc_codepage_func();
  }
  if ( !LocaleHandleByColl )
  {
    if ( (unsigned int)(v2 - 65) <= 0x19 )
      LODWORD(v2) = v2 + 32;
    return v2;
  }
  if ( (unsigned int)v2 >= 0x100 )
    goto LABEL_13;
  if ( a2 )
  {
    if ( (a2->_Table[v2] & 1) == 0 )
      return v2;
LABEL_13:
    if ( a2 )
      goto LABEL_15;
    goto LABEL_14;
  }
  if ( !isupper(v2) )
    return v2;
LABEL_14:
  __pctype_func();
LABEL_15:
  v6 = _crtLCMapStringA_Stub();
  if ( !v6 )
    return v2;
  v7 = v6 == 1;
  result = v8;
  if ( !v7 )
    return v9 | (v8 << 8);
  return result;
}
