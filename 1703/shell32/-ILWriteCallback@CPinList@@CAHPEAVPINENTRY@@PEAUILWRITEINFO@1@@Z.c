/*
 * XREFs of ?ILWriteCallback@CPinList@@CAHPEAVPINENTRY@@PEAUILWRITEINFO@1@@Z @ 0x1803EBA60
 * Callers:
 *     <none>
 * Callees:
 *     _ILIsParent @ 0x180046930 (_ILIsParent.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?SaveShellLink@CPinList@@QEAAJPEAVPINENTRY@@PEAUIStream@@@Z @ 0x1803ED5C0 (-SaveShellLink@CPinList@@QEAAJPEAVPINENTRY@@PEAUIStream@@@Z.c)
 */

_BOOL8 __fastcall CPinList::ILWriteCallback(struct PINENTRY *p, char *pData)
{
  const ITEMIDLIST *v2; // rbp
  char **v3; // rsi
  unsigned int v6; // edi
  const ITEMIDLIST *v7; // rcx
  HRESULT v8; // eax
  HRESULT v9; // eax
  _BYTE pv[8]; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(const ITEMIDLIST **)p;
  v3 = (char **)(pData + 32);
  pv[0] = 0;
  v6 = 0;
  while ( 1 )
  {
    if ( *v3 )
    {
      v7 = (const ITEMIDLIST *)ILIsParent(*v3, *(_WORD **)p, 0);
      if ( v7 )
        break;
    }
    ++v6;
    ++v3;
    if ( v6 >= 0x14 )
      goto LABEL_7;
  }
  v2 = v7;
  pv[0] = byte_18058DD50[4 * v6];
LABEL_7:
  v8 = IStream_Write(*(IStream **)pData, pv, 1u);
  *((_DWORD *)pData + 6) = v8;
  if ( v8 >= 0 )
  {
    v9 = IStream_WritePidl(*(IStream **)pData, v2);
    *((_DWORD *)pData + 6) = v9;
    if ( v9 >= 0 )
      *((_DWORD *)pData + 6) = CPinList::SaveShellLink(*((CPinList **)pData + 2), p, *((struct IStream **)pData + 1));
  }
  return *((_DWORD *)pData + 6) >= 0;
}
