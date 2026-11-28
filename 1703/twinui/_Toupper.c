/*
 * XREFs of _Toupper @ 0x1801051A8
 * Callers:
 *     ?do_toupper@?$ctype@D@std@@MEBADD@Z @ 0x1802CCA10 (-do_toupper@-$ctype@D@std@@MEBADD@Z.c)
 *     ?do_toupper@?$ctype@D@std@@MEBAPEBDPEADPEBD@Z @ 0x1802CCA20 (-do_toupper@-$ctype@D@std@@MEBAPEBDPEADPEBD@Z.c)
 * Callees:
 *     _GetLocaleHandleByColl @ 0x1801001D4 (_GetLocaleHandleByColl.c)
 *     _GetLocaleHandleById @ 0x1801001D8 (_GetLocaleHandleById.c)
 *     __crtLCMapStringA_Stub @ 0x1801002A0 (__crtLCMapStringA_Stub.c)
 */

__int64 __fastcall Toupper(int c, const _Ctypevec *ploc)
{
  __int64 v2; // rbx
  int cchSrc; // esi
  void *LocaleHandleById; // rbp
  unsigned int code_page; // r14d
  unsigned __int64 LocaleHandleByColl; // rax
  __int64 result; // rax
  unsigned int v9; // edx
  int v10; // eax
  bool v11; // zf
  unsigned __int8 inbuffer[3]; // [rsp+78h] [rbp+10h] BYREF
  unsigned __int8 outbuffer[3]; // [rsp+80h] [rbp+18h] BYREF

  v2 = c;
  cchSrc = 2;
  if ( ploc )
  {
    LocaleHandleByColl = GetLocaleHandleByColl(ploc);
    code_page = ploc->_Page;
    LocaleHandleById = (void *)LocaleHandleByColl;
  }
  else
  {
    LocaleHandleById = (void *)GetLocaleHandleById(2u);
    code_page = ___lc_codepage_func();
  }
  if ( !LocaleHandleById )
  {
    if ( (unsigned int)(v2 - 97) <= 0x19 )
      LODWORD(v2) = v2 - 32;
    return (unsigned int)v2;
  }
  if ( (unsigned int)v2 < 0x100 )
  {
    if ( !ploc )
    {
      if ( !islower(v2) )
        return (unsigned int)v2;
      goto LABEL_14;
    }
    if ( (ploc->_Table[v2] & 2) == 0 )
      return (unsigned int)v2;
  }
  if ( !ploc )
  {
LABEL_14:
    v9 = __pctype_func()[BYTE1(v2)] & 0x8000;
    goto LABEL_16;
  }
  v9 = ((unsigned int)ploc->_Table[BYTE1(v2)] >> 15) & 1;
LABEL_16:
  if ( v9 )
  {
    inbuffer[0] = BYTE1(v2);
    inbuffer[1] = v2;
    inbuffer[2] = 0;
  }
  else
  {
    inbuffer[0] = v2;
    cchSrc = 1;
    inbuffer[1] = 0;
  }
  v10 = _crtLCMapStringA_Stub(
          0LL,
          LocaleHandleById,
          0x200u,
          (const char *)inbuffer,
          cchSrc,
          (char *)outbuffer,
          3,
          code_page,
          1);
  if ( !v10 )
    return (unsigned int)v2;
  v11 = v10 == 1;
  result = outbuffer[0];
  if ( !v11 )
    return outbuffer[1] | (outbuffer[0] << 8);
  return result;
}
