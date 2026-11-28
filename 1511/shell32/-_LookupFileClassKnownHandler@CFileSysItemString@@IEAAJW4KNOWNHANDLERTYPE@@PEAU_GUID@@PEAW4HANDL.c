/*
 * XREFs of ?_LookupFileClassKnownHandler@CFileSysItemString@@IEAAJW4KNOWNHANDLERTYPE@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x180220788
 * Callers:
 *     ?GetJunctionClsid@CFileSysItemString@@QEAAHW4FSIS_JUNCTION_FLAGS@@PEAU_GUID@@@Z @ 0x180098078 (-GetJunctionClsid@CFileSysItemString@@QEAAHW4FSIS_JUNCTION_FLAGS@@PEAU_GUID@@@Z.c)
 *     ?GetHandlerClsidAndFlags@CFileSysItemString@@QEAAJPEBGPEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x18046037C (-GetHandlerClsidAndFlags@CFileSysItemString@@QEAAJPEBGPEAU_GUID@@PEAW4HANDLERFLAGS@@@Z.c)
 * Callees:
 *     LookupFileClassHandler @ 0x18006D198 (LookupFileClassHandler.c)
 *     ?Class@CFileSysItemString@@UEAAPEBGXZ @ 0x180098260 (-Class@CFileSysItemString@@UEAAPEBGXZ.c)
 *     ?FileHasPlaceholderReparsePointTag@CFileSysItemString@@QEBA_NXZ @ 0x180098460 (-FileHasPlaceholderReparsePointTag@CFileSysItemString@@QEBA_NXZ.c)
 */

__int64 __fastcall CFileSysItemString::_LookupFileClassKnownHandler(
        __int64 a1,
        unsigned int a2,
        GUID *a3,
        unsigned int *a4)
{
  unsigned int v7; // r10d
  unsigned int v8; // r11d
  GUID v9; // xmm0
  const unsigned __int16 *v10; // rax

  if ( a4 )
    *a4 = 0;
  v7 = -2147467259;
  if ( !*(_WORD *)(a1 + 24) )
  {
    if ( a2 - 1 > 1 )
      goto LABEL_11;
    if ( CFileSysItemString::FileHasPlaceholderReparsePointTag((CFileSysItemString *)a1) )
    {
      v9 = CLSID_FilePlaceholderThumbnailProvider;
LABEL_10:
      *a3 = v9;
      *a4 = v8;
      return v8;
    }
    if ( a2 == 2 )
    {
      if ( *(_DWORD *)(a1 + 1172) != v8 )
      {
        v9 = (GUID)xmmword_18069BB20;
        goto LABEL_10;
      }
    }
    else
    {
LABEL_11:
      if ( !a2 )
        return v7;
    }
    v10 = CFileSysItemString::Class((CFileSysItemString *)a1);
    return (unsigned int)LookupFileClassHandler((__int64)v10, a2, a3, a4);
  }
  return v7;
}
