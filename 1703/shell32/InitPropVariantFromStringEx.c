/*
 * XREFs of InitPropVariantFromStringEx @ 0x1800A356C
 * Callers:
 *     ?GetValue@CVersionPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1800A3210 (-GetValue@CVersionPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?_ReadProp@CINIPropStg@@IEAAJPEBUtagPROPSPEC@@PEAUtagPROPVARIANT@@@Z @ 0x180199AF4 (-_ReadProp@CINIPropStg@@IEAAJPEBUtagPROPSPEC@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?_SetTileViewProperties@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEBG@Z @ 0x1801D494C (-_SetTileViewProperties@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEBG@Z.c)
 *     AssocGetDetailsOfPropKeyEx @ 0x1801F95C8 (AssocGetDetailsOfPropKeyEx.c)
 *     ?_GetClassicConditionFromItem@CPCSettingsEnum@@AEAAJPEAUIShellItem2@@PEAPEAUITaskCondition@@@Z @ 0x18023285C (-_GetClassicConditionFromItem@CPCSettingsEnum@@AEAAJPEAUIShellItem2@@PEAPEAUITaskCondition@@@Z.c)
 *     ?SHGetPropertyStoreFromPropertyParsingName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18029B904 (-SHGetPropertyStoreFromPropertyParsingName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?AppendTextToPropertyVariantLocalized@@YAJPEBG0AEBUtagPROPVARIANT@@PEAU1@@Z @ 0x180396460 (-AppendTextToPropertyVariantLocalized@@YAJPEBG0AEBUtagPROPVARIANT@@PEAU1@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800962F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x1800A35EC (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1800C49E4 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?TextToBinary@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEBGPEAUIStream@@@Z @ 0x1801C9D64 (-TextToBinary@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEBGPEAUIStream@@@Z.c)
 *     ?TextToBlob2@@YAJPEBGIPEAUtagBLOB@@@Z @ 0x1801C9EE4 (-TextToBlob2@@YAJPEBGIPEAUtagBLOB@@@Z.c)
 *     ?_DupWideToAnsi@@YAJPEBGPEAPEAD@Z @ 0x1801CDB1C (-_DupWideToAnsi@@YAJPEBGPEAPEAD@Z.c)
 *     ?_InitPropVariantFromParsedString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1801D076C (-_InitPropVariantFromParsedString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?_InitPropVariantFromParsedUI1String@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1801D0984 (-_InitPropVariantFromParsedUI1String@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall InitPropVariantFromStringEx(unsigned __int16 *a1, __int64 a2, PROPVARIANT *a3)
{
  VARTYPE v4; // bp
  HRESULT v6; // ebx
  int inited; // eax
  unsigned __int64 v9; // rax
  __int64 v10; // rax
  IStream *v11; // rax
  __int64 v12; // rcx
  IStream *v13; // r14
  GUID *v14; // rdx
  __int64 v15; // [rsp+20h] [rbp-68h]
  PROPVARIANT propvarSrc; // [rsp+30h] [rbp-58h] BYREF

  v4 = a2;
  v6 = -2147024809;
  switch ( (_WORD)a2 )
  {
    case 0x1F:
      v9 = -1LL;
      do
        ++v9;
      while ( a1[v9] );
      inited = _AllocStringWorker<CTCoAllocPolicy>((__int64)&a3->hVal.QuadPart, a2, a1, v9, v15, &a3->pszVal);
      goto LABEL_4;
    case 8:
      inited = SHSysAllocString(a1, &a3->bstrVal);
LABEL_4:
      v6 = inited;
      goto LABEL_5;
    case 0x101F:
      inited = _InitPropVariantFromParsedString(a1, a3);
      goto LABEL_4;
    case 0x1011:
      inited = _InitPropVariantFromParsedUI1String(a1, a3);
      goto LABEL_4;
    case 0x1E:
      inited = _DupWideToAnsi(a1, &a3->pszVal);
      goto LABEL_4;
  }
  *(_QWORD *)&a3->vt = 0LL;
  a3->hVal.QuadPart = 0LL;
  a3->bstrblobVal.pData = 0LL;
  if ( !*a1 )
    goto LABEL_29;
  switch ( (unsigned __int16)a2 )
  {
    case 0xDu:
      goto LABEL_27;
    case 0x41u:
      v10 = -1LL;
      do
        ++v10;
      while ( a1[v10] );
      inited = TextToBlob2(a1, v10, &a3->blob);
      goto LABEL_4;
    case 0x42u:
    case 0x44u:
LABEL_27:
      v11 = SHCreateMemStream(0LL, 0x400u);
      v13 = v11;
      if ( !v11 )
      {
        v6 = -2147024882;
        goto LABEL_29;
      }
      v6 = TextToBinary(v12, a1, v11);
      if ( v6 >= 0 )
      {
        v14 = &GUID_00000000_0000_0000_c000_000000000046;
        if ( v4 != 13 )
          v14 = &GUID_0000000c_0000_0000_c000_000000000046;
        v6 = ((__int64 (__fastcall *)(IStream *, GUID *, LONGLONG *))v13->lpVtbl->QueryInterface)(
               v13,
               v14,
               &a3->hVal.QuadPart);
      }
      ((void (__fastcall *)(IStream *))v13->lpVtbl->Release)(v13);
      break;
    default:
      v6 = InitPropVariantFromString(a1, &propvarSrc);
      if ( v6 < 0 )
        goto LABEL_29;
      v6 = PropVariantChangeType(a3, &propvarSrc, 0, v4);
      PropVariantClear(&propvarSrc);
      break;
  }
LABEL_5:
  if ( v6 < 0 )
  {
LABEL_29:
    *(_QWORD *)&a3->vt = 0LL;
    a3->hVal.QuadPart = 0LL;
    a3->bstrblobVal.pData = 0LL;
    return (unsigned int)v6;
  }
  a3->vt = v4;
  return (unsigned int)v6;
}
