/*
 * XREFs of ?_InitSource@CAssocPerceivedElement@@MEAAJXZ @ 0x1800B7B50
 * Callers:
 *     ?SetString@CAssocShellElement@@UEAAJPEBG@Z @ 0x1800815C0 (-SetString@CAssocShellElement@@UEAAJPEBG@Z.c)
 * Callees:
 *     PathIsExe @ 0x1800B7C30 (PathIsExe.c)
 *     ?_QuerySourceCreateFromKey2@@YAJPEAUHKEY__@@PEBG1PEAPEAUIQuerySource@@@Z @ 0x1800DECC0 (-_QuerySourceCreateFromKey2@@YAJPEAUHKEY__@@PEBG1PEAPEAUIQuerySource@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_OpenStaticSource@@YAJPEBUSTATICKEY_@@PEBGPEAPEAUIQuerySource@@@Z @ 0x18042E514 (-_OpenStaticSource@@YAJPEBUSTATICKEY_@@PEBGPEAPEAUIQuerySource@@@Z.c)
 */

__int64 __fastcall CAssocPerceivedElement::_InitSource(CAssocPerceivedElement *this)
{
  HRESULT PerceivedType; // edi
  const unsigned __int16 *v4; // r8
  HKEY v5; // rcx
  PWSTR ppszType; // [rsp+20h] [rbp-28h] BYREF
  PERCEIVEDFLAG pflag; // [rsp+28h] [rbp-20h] BYREF
  PERCEIVED ptype; // [rsp+2Ch] [rbp-1Ch] BYREF

  if ( PathIsExe(*((PCWSTR *)this + 5)) )
  {
    return (unsigned int)_OpenStaticSource(
                           (const struct STATICKEY_ *)&unk_1806245D0,
                           L"exefile",
                           (struct IQuerySource **)this + 3);
  }
  else
  {
    PerceivedType = AssocGetPerceivedType(*((PCWSTR *)this + 5), &ptype, &pflag, &ppszType);
    if ( PerceivedType >= 0 )
    {
      v4 = ppszType;
      v5 = (HKEY)*((_QWORD *)this + 6);
      *((_BYTE *)this + 184) = (~(_BYTE)pflag & 4) != 0;
      PerceivedType = _QuerySourceCreateFromKey2(v5, L"SystemFileAssociations", v4, (struct IQuerySource **)this + 3);
      CoTaskMemFree(ppszType);
    }
  }
  return (unsigned int)PerceivedType;
}
