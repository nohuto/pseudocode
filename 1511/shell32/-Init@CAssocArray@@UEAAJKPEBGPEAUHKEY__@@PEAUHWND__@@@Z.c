/*
 * XREFs of ?Init@CAssocArray@@UEAAJKPEBGPEAUHKEY__@@PEAUHWND__@@@Z @ 0x1804351C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Reset@CAssocArray@@AEAAXXZ @ 0x18007E004 (-_Reset@CAssocArray@@AEAAXXZ.c)
 *     AssocCreateListForFile @ 0x1800E06B0 (AssocCreateListForFile.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     CreateAndInitAssocList @ 0x18024F9F0 (CreateAndInitAssocList.c)
 *     ?Append@CAssocArray@@UEAAJAEBU_GUID@@PEBG@Z @ 0x180434EE0 (-Append@CAssocArray@@UEAAJAEBU_GUID@@PEBG@Z.c)
 */

__int64 __fastcall CAssocArray::Init(CAssocArray *this, unsigned int a2, const unsigned __int16 *a3, HKEY a4)
{
  const WCHAR *ExtensionW; // rdi
  CAssocArray *v8; // r15
  void **v9; // r8
  unsigned int v10; // edx
  __int64 v11; // r8
  GUID *v12; // rdx
  char v14; // bl
  bool v15; // zf
  struct ASSOCIATIONELEMENT v16; // [rsp+20h] [rbp-60h] BYREF
  int v17; // [rsp+38h] [rbp-48h]
  __int128 v18; // [rsp+40h] [rbp-40h]
  int v19; // [rsp+50h] [rbp-30h]
  __int64 v20; // [rsp+58h] [rbp-28h]
  const wchar_t *v21; // [rsp+60h] [rbp-20h]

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
    v10 = 1;
    return CreateAndInitAssocList(&v16, v10, v9);
  }
  if ( StrChrW(ExtensionW, 0x5Cu) )
    ExtensionW = PathFindExtensionW(ExtensionW);
  if ( !*ExtensionW )
    return 2147942487LL;
  if ( (a2 & 0x800) == 0 )
  {
    if ( (a2 & 0x1000) == 0 )
    {
      if ( *ExtensionW == 46 )
        return AssocCreateListForFile(ExtensionW, (a2 >> 9) & 2, v11, (void **)this + 3);
      v14 = a2 & 8;
      v16.hkClass = 0LL;
      v15 = *ExtensionW == 123;
      v9 = (void **)((char *)this + 24);
      v16.pszClass = ExtensionW;
      v17 = 8;
      v18 = 0LL;
      v16.ac = ASSOCCLASS_CLSID_STR;
      if ( !v15 )
        v16.ac = ASSOCCLASS_PROGID_STR;
      v10 = (v14 != 0) + 1;
      return CreateAndInitAssocList(&v16, v10, v9);
    }
    if ( (a2 & 0x400) == 0 )
    {
      v16.ac = ASSOCCLASS_STAR|ASSOCCLASS_PROGID_STR;
      v21 = L"AllProtocols";
      v9 = (void **)((char *)this + 24);
      v16.hkClass = 0LL;
      v16.pszClass = ExtensionW;
      v10 = 3;
      v17 = 7;
      *(_QWORD *)&v18 = 0LL;
      *((_QWORD *)&v18 + 1) = ExtensionW;
      v19 = 10;
      v20 = 0LL;
      return CreateAndInitAssocList(&v16, v10, v9);
    }
    return 2147942487LL;
  }
  if ( (a2 & 0x1408) != 0 )
    return 2147942487LL;
  v12 = &CLSID_AssocFixedProgIdForFileElement;
  if ( (a2 & 0x2000) == 0 )
    v12 = &CLSID_AssocFixedProgidElement;
  return CAssocArray::Append(v8, v12, ExtensionW);
}
