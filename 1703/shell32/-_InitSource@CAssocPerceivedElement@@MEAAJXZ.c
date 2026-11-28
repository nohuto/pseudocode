/*
 * XREFs of ?_InitSource@CAssocPerceivedElement@@MEAAJXZ @ 0x1801F7310
 * Callers:
 *     <none>
 * Callees:
 *     ?_QuerySourceCreateFromKey2@@YAJPEAUHKEY__@@PEBG1PEAPEAUIQuerySource@@@Z @ 0x1800091AC (-_QuerySourceCreateFromKey2@@YAJPEAUHKEY__@@PEBG1PEAPEAUIQuerySource@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_OpenStaticSource@@YAJPEBUSTATICKEY_@@PEBGPEAPEAUIQuerySource@@@Z @ 0x1803BBBC4 (-_OpenStaticSource@@YAJPEBUSTATICKEY_@@PEBGPEAPEAUIQuerySource@@@Z.c)
 */

HRESULT __fastcall CAssocPerceivedElement::_InitSource(CAssocPerceivedElement *this)
{
  const WCHAR *ExtensionW; // rsi
  const WCHAR *v3; // rbx
  __int64 v4; // rax
  HRESULT result; // eax
  const unsigned __int16 *v7; // r8
  HKEY v8; // rcx
  int v9; // ebx
  PWSTR ppszType; // [rsp+20h] [rbp-28h] BYREF
  PERCEIVEDFLAG pflag; // [rsp+28h] [rbp-20h] BYREF
  PERCEIVED ptype; // [rsp+2Ch] [rbp-1Ch] BYREF

  ExtensionW = PathFindExtensionW(*((LPCWSTR *)this + 6));
  v3 = L".cmd";
  do
  {
    if ( !lstrcmpiW(ExtensionW, v3) )
      return _OpenStaticSource((const struct STATICKEY_ *)&unk_180502140, L"exefile", (struct IQuerySource **)this + 3);
    v4 = -1LL;
    while ( v3[++v4] != 0 )
      ;
    v3 += v4 + 1;
  }
  while ( *v3 );
  result = AssocGetPerceivedType(*((PCWSTR *)this + 6), &ptype, &pflag, &ppszType);
  if ( result >= 0 )
  {
    v7 = ppszType;
    v8 = (HKEY)*((_QWORD *)this + 7);
    *((_BYTE *)this + 200) = (~(_BYTE)pflag & 4) != 0;
    v9 = _QuerySourceCreateFromKey2(v8, L"SystemFileAssociations", v7, (struct IQuerySource **)this + 3);
    CoTaskMemFree(ppszType);
    return v9;
  }
  return result;
}
