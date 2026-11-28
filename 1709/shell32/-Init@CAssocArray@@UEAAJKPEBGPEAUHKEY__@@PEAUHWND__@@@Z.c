/*
 * XREFs of ?Init@CAssocArray@@UEAAJKPEBGPEAUHKEY__@@PEAUHWND__@@@Z @ 0x1803AC0C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     AssocCreateListForFile @ 0x1801A7F30 (AssocCreateListForFile.c)
 *     CreateAndInitAssocList @ 0x1801F90DC (CreateAndInitAssocList.c)
 *     ?Append@CAssocArray@@UEAAJAEBU_GUID@@PEBG@Z @ 0x1803ABC60 (-Append@CAssocArray@@UEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?_Reset@CAssocArray@@AEAAXXZ @ 0x1803AC810 (-_Reset@CAssocArray@@AEAAXXZ.c)
 */

__int64 __fastcall CAssocArray::Init(CAssocArray *this, unsigned int a2, const unsigned __int16 *a3, HKEY a4)
{
  const WCHAR *ExtensionW; // rdi
  CAssocArray *v8; // r15
  void **v9; // r9
  unsigned int v10; // r8d
  unsigned int v11; // edx
  __int64 v12; // r9
  __int64 result; // rax
  GUID *v14; // rdx
  bool v15; // zf
  struct ASSOCIATIONELEMENT v16; // [rsp+30h] [rbp-41h] BYREF
  int v17; // [rsp+48h] [rbp-29h]
  __int128 v18; // [rsp+50h] [rbp-21h]
  int v19; // [rsp+60h] [rbp-11h]
  __int64 v20; // [rsp+68h] [rbp-9h]
  const wchar_t *v21; // [rsp+70h] [rbp-1h]

  ExtensionW = a3;
  if ( !a3 && !a4 )
    return 2147942487LL;
  v8 = (CAssocArray *)((char *)this - 8);
  CAssocArray::_Reset((CAssocArray *)((char *)this - 8));
  *((_BYTE *)this + 32) = (a2 & 2) != 0;
  if ( a4 )
  {
    v16.hkClass = a4;
    if ( (a2 & 2) != 0 )
      v16.ac = ASSOCCLASS_APP_KEY;
    else
      v16.ac = (2 * (a2 & 1)) | 1;
    goto LABEL_9;
  }
  if ( (a2 & 2) != 0 )
  {
    v16.pszClass = ExtensionW;
    v16.hkClass = 0LL;
    v16.ac = ASSOCCLASS_APP_STR;
LABEL_9:
    v9 = (void **)((char *)this + 24);
    v10 = a2;
    v11 = 1;
    return CreateAndInitAssocList(&v16, v11, v10, v9);
  }
  if ( StrChrW(ExtensionW, 0x5Cu) && (a2 & 0x4000) == 0 )
    ExtensionW = PathFindExtensionW(ExtensionW);
  if ( !*ExtensionW )
    return 2147942487LL;
  if ( (a2 & 0x800) == 0 )
  {
    if ( (a2 & 0x1000) != 0 )
    {
      result = (a2 & 0x4400) != 0 ? 0x80070057 : 0;
      if ( (a2 & 0x4400) != 0 )
        return result;
      v16.ac = ASSOCCLASS_STAR|ASSOCCLASS_PROGID_STR;
      v21 = L"AllProtocols";
      v9 = (void **)((char *)this + 24);
      v16.hkClass = 0LL;
      v16.pszClass = ExtensionW;
      v10 = a2;
      v17 = 7;
      v11 = 3;
      *(_QWORD *)&v18 = 0LL;
      *((_QWORD *)&v18 + 1) = ExtensionW;
      v19 = 10;
      v20 = 0LL;
    }
    else
    {
      v10 = a2;
      if ( (a2 & 0x4000) != 0 )
      {
        result = (a2 & 0x400) != 0 ? 0x80070057 : 0;
        if ( (a2 & 0x400) != 0 )
          return result;
        v16.ac = ASSOCCLASS_STAR|ASSOCCLASS_PROGID_STR;
        *((_QWORD *)&v18 + 1) = L"AllProtocols";
        v9 = (void **)((char *)this + 24);
        v16.hkClass = 0LL;
        v16.pszClass = ExtensionW;
        v10 = a2;
        v17 = 10;
        v11 = 2;
        *(_QWORD *)&v18 = 0LL;
      }
      else
      {
        if ( *ExtensionW == 46 )
          return AssocCreateListForFile(ExtensionW, (a2 >> 9) & 2, a2, v12, (_QWORD *)this + 3);
        v16.hkClass = 0LL;
        v16.pszClass = ExtensionW;
        v15 = *ExtensionW == 123;
        v9 = (void **)((char *)this + 24);
        v17 = 8;
        v16.ac = ASSOCCLASS_CLSID_STR;
        v18 = 0LL;
        if ( !v15 )
          v16.ac = ASSOCCLASS_PROGID_STR;
        v11 = ((a2 & 8) != 0) + 1;
      }
    }
    return CreateAndInitAssocList(&v16, v11, v10, v9);
  }
  result = (a2 & 0x5408) != 0 ? 0x80070057 : 0;
  if ( (a2 & 0x5408) == 0 )
  {
    v14 = &CLSID_AssocFixedProgIdForFileElement;
    if ( (a2 & 0x2000) == 0 )
      v14 = &CLSID_AssocFixedProgidElement;
    return CAssocArray::Append(v8, v14, ExtensionW);
  }
  return result;
}
