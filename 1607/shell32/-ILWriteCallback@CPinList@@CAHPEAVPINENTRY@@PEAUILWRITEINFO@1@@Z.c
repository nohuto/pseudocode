/*
 * XREFs of ?ILWriteCallback@CPinList@@CAHPEAVPINENTRY@@PEAUILWRITEINFO@1@@Z @ 0x180478E80
 * Callers:
 *     <none>
 * Callees:
 *     _ILIsParent @ 0x1800E159C (_ILIsParent.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?SaveShellLink@CPinList@@QEAAJPEAVPINENTRY@@PEAUIStream@@@Z @ 0x18047A3D4 (-SaveShellLink@CPinList@@QEAAJPEAVPINENTRY@@PEAUIStream@@@Z.c)
 */

__int64 __fastcall CPinList::ILWriteCallback(struct PINENTRY *p, char *pData)
{
  const ITEMIDLIST *v2; // rbp
  char **v3; // r14
  unsigned int v4; // ebx
  int v6; // esi
  const ITEMIDLIST *v8; // rcx
  HRESULT v9; // eax
  HRESULT v10; // eax
  _BYTE pv[8]; // [rsp+20h] [rbp-38h] BYREF

  v2 = *(const ITEMIDLIST **)p;
  v3 = (char **)(pData + 32);
  v4 = 0;
  pv[0] = 0;
  v6 = 0;
  while ( 1 )
  {
    if ( *v3 )
    {
      v8 = (const ITEMIDLIST *)ILIsParent(*v3, *(_WORD **)p, 0);
      if ( v8 )
        break;
    }
    ++v6;
    ++v3;
    if ( (unsigned __int64)v6 >= 0x14 )
      goto LABEL_7;
  }
  v2 = v8;
  pv[0] = byte_180651FA0[4 * v6];
LABEL_7:
  v9 = IStream_Write(*(IStream **)pData, pv, 1u);
  *((_DWORD *)pData + 6) = v9;
  if ( v9 >= 0 )
  {
    v10 = IStream_WritePidl(*(IStream **)pData, v2);
    *((_DWORD *)pData + 6) = v10;
    if ( v10 >= 0 )
      *((_DWORD *)pData + 6) = CPinList::SaveShellLink(*((CPinList **)pData + 2), p, *((struct IStream **)pData + 1));
  }
  LOBYTE(v4) = *((_DWORD *)pData + 6) >= 0;
  return v4;
}
