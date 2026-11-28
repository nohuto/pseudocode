/*
 * XREFs of ?s_ParseColorFormat@@YAJPEBGIPEAK@Z @ 0x18058B5B8
 * Callers:
 *     ?_ConvertStringToColorProperty@@YAJAEBU_tagpropertykey@@PEAUIPropertyStore@@@Z @ 0x1803FD9A0 (-_ConvertStringToColorProperty@@YAJAEBU_tagpropertykey@@PEAUIPropertyStore@@@Z.c)
 *     ?_MapXmlToPropStore@CPackageInformation@@AEAAJPEAVCXMLDOMNode@@PEAUPACKAGE_INFORMATION@1@PEAUIApplicationTileInformation@@_N@Z @ 0x1803FFB18 (-_MapXmlToPropStore@CPackageInformation@@AEAAJPEAVCXMLDOMNode@@PEAUPACKAGE_INFORMATION@1@PEAUIAp.c)
 *     ?Parse@DIBVEManifestParser@@QEAAJPEBGPEAUIPropertyStore@@@Z @ 0x1805A2AA0 (-Parse@DIBVEManifestParser@@QEAAJPEBGPEAUIPropertyStore@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall s_ParseColorFormat(LPCWCH lpString1, int a2, unsigned int *a3)
{
  unsigned int v6; // edi
  int v7; // eax
  const wchar_t *v8; // rbp
  size_t v9; // rax
  unsigned __int64 v10; // rdx
  int v11; // eax
  unsigned int v12; // ecx
  int v13; // eax
  int v14; // ebp
  int v15; // r12d
  int v16; // r14d
  int v17; // ebx
  int v18; // eax
  wchar_t *EndPtr; // [rsp+78h] [rbp+20h] BYREF

  v6 = -2147024809;
  if ( ((a2 - 8) & 0xFFFFFFFC) == 0 && a2 != 9 )
  {
    if ( *lpString1 == 35 )
    {
      v7 = 1;
LABEL_8:
      v8 = &lpString1[v7];
      v9 = wcsspn(v8, L"0123456789ABCDEFabcdef");
      if ( v9 == 6 && a2 == 8 || v9 == 8 && (unsigned int)(a2 - 10) <= 1 )
      {
        EndPtr = 0LL;
        v10 = _wcstoui64(v8, &EndPtr, 16);
        if ( &lpString1[a2 - 1] == EndPtr && v10 != -1LL )
        {
          v11 = BYTE1(v10) << 8;
          if ( a2 == 11 )
          {
            v12 = v11 | ((BYTE2(v10) | 0xFFFFFF00) << 16);
            v13 = (unsigned __int8)v10;
          }
          else
          {
            v12 = v11 | (((unsigned __int8)v10 | 0xFFFFFF00) << 16);
            v13 = BYTE2(v10);
          }
          *a3 = v13 | v12;
          return 0;
        }
      }
      goto LABEL_18;
    }
    if ( *lpString1 == 48 && lpString1[1] == 120 )
    {
      v7 = 2;
      goto LABEL_8;
    }
  }
LABEL_18:
  v14 = 0;
  v15 = a2 - 1;
  v16 = 142;
  while ( 1 )
  {
    v17 = (v16 - v14) / 2 + v14;
    v18 = CompareStringOrdinal(lpString1, v15, (&off_180617C90)[2 * v17], -1, 1);
    if ( v18 != 1 )
      break;
    v16 = v17 - 1;
LABEL_23:
    if ( v14 > v16 )
      return v6;
  }
  if ( v18 == 3 )
  {
    v14 = v17 + 1;
    goto LABEL_23;
  }
  *a3 = *((_DWORD *)&off_180617C90 + 4 * v17 + 2);
  return 0;
}
