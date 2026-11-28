/*
 * XREFs of ?DUI_LoadUIFileFromResources@@YAJPEAUHINSTANCE__@@IPEAPEAG@Z @ 0x1801095F4
 * Callers:
 *     ?AdjustLayout@CCommonLayoutModifier@@UEAAJPEAUIUnknown@@PEAPEAU2@@Z @ 0x1801090B0 (-AdjustLayout@CCommonLayoutModifier@@UEAAJPEAUIUnknown@@PEAPEAU2@@Z.c)
 *     ?GetLayoutDefinition@CCommonLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180109480 (-GetLayoutDefinition@CCommonLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z.c)
 *     ?UpdateStyle@@YAJPEAPEAUHINSTANCE__@@@Z @ 0x18010B3D0 (-UpdateStyle@@YAJPEAPEAUHINSTANCE__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DUI_LoadUIFileFromResources(HINSTANCE hModule, unsigned __int16 a2, unsigned __int16 **a3)
{
  unsigned int v4; // ebx
  HRSRC ResourceW; // rax
  HRSRC v7; // rbp
  HGLOBAL Resource; // rax
  const CHAR *v9; // rdi
  DWORD v10; // eax
  int v11; // esi
  unsigned __int64 v12; // kr00_8
  unsigned __int16 *v13; // rax
  signed int LastError; // eax

  v4 = 0;
  *a3 = 0LL;
  ResourceW = FindResourceW(hModule, (LPCWSTR)a2, L"UIFILE");
  v7 = ResourceW;
  if ( ResourceW
    && (Resource = LoadResource(hModule, ResourceW)) != 0LL
    && (v9 = (const CHAR *)LockResource(Resource)) != 0LL )
  {
    v10 = SizeofResource(hModule, v7);
    *a3 = 0LL;
    v11 = v10 + 1;
    v12 = v10 + 1;
    if ( is_mul_ok(v12, 2uLL) )
    {
      v13 = (unsigned __int16 *)LocalAlloc(0x40u, 2 * v12);
      *a3 = v13;
      if ( v13 )
        SHAnsiToUnicode(v9, v13, v11);
      else
        return (unsigned int)-2147024882;
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  else
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    else
      return (unsigned int)LastError;
  }
  return v4;
}
