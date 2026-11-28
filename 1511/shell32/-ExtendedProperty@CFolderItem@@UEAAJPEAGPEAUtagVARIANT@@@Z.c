/*
 * XREFs of ?ExtendedProperty@CFolderItem@@UEAAJPEAGPEAUtagVARIANT@@@Z @ 0x180533C60
 * Callers:
 *     ?get_Type@CFolderItem@@UEAAJPEAPEAG@Z @ 0x1805351B0 (-get_Type@CFolderItem@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x1800D6610 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_SecurityCheck@CFolderItem@@AEAAJXZ @ 0x180534C70 (-_SecurityCheck@CFolderItem@@AEAAJXZ.c)
 *     ?GetInfoTipHelpEx@@YAHPEAUIShellFolder@@KPEFBU_ITEMID_CHILD@@PEAGH@Z @ 0x180539F84 (-GetInfoTipHelpEx@@YAHPEAUIShellFolder@@KPEFBU_ITEMID_CHILD@@PEAGH@Z.c)
 */

__int64 __fastcall CFolderItem::ExtendedProperty(CFolderItem *this, unsigned __int16 *a2, struct tagVARIANT *a3)
{
  HRESULT inited; // esi
  _QWORD *v8; // r8
  unsigned int v9; // edx
  const struct _ITEMID_CHILD *v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rax
  LONG lVal; // eax
  DWORD cchText; // [rsp+20h] [rbp-E0h]
  void *ppv; // [rsp+30h] [rbp-D0h] BYREF
  PROPERTYKEY pkey; // [rsp+38h] [rbp-C8h] BYREF
  PROPVARIANT propvar; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pwszText[264]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v19[1024]; // [rsp+280h] [rbp+180h] BYREF

  if ( !*((_DWORD *)this + 26) )
    return 2147549183LL;
  inited = CFolderItem::_SecurityCheck(this);
  if ( inited >= 0 )
  {
    *v8 = 0LL;
    v8[1] = 0LL;
    inited = -2147467259;
    v8[2] = 0LL;
    if ( StrCmpICW(a2, L"infotip") )
    {
      if ( !*(_QWORD *)(*((_QWORD *)this + 11) + 112LL) )
        return 1;
      ppv = 0LL;
      if ( PSPropertyKeyFromString(a2, &pkey) >= 0
        || PSGetPropertyDescriptionByName(a2, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv) >= 0
        && (*(int (__fastcall **)(void *, PROPERTYKEY *))(*(_QWORD *)ppv + 24LL))(ppv, &pkey) >= 0 )
      {
        inited = (*(__int64 (__fastcall **)(_QWORD, _QWORD, PROPERTYKEY *, struct tagVARIANT *))(**(_QWORD **)(*((_QWORD *)this + 11) + 112LL)
                                                                                               + 136LL))(
                   *(_QWORD *)(*((_QWORD *)this + 11) + 112LL),
                   *((_QWORD *)this + 12),
                   &pkey,
                   a3);
        if ( inited >= 0 && pkey.pid == 13 )
        {
          v12 = *(_QWORD *)&PKEY_FileAttributes.fmtid.Data1 - *(_QWORD *)&pkey.fmtid.Data1;
          if ( *(_QWORD *)&PKEY_FileAttributes.fmtid.Data1 == *(_QWORD *)&pkey.fmtid.Data1 )
            v12 = *(_QWORD *)PKEY_FileAttributes.fmtid.Data4 - *(_QWORD *)pkey.fmtid.Data4;
          if ( !v12 && a3->vt == 19 )
          {
            memset(&propvar.decVal.scale, 0, 22);
            lVal = a3->lVal;
            propvar.vt = 19;
            propvar.lVal = lVal;
            inited = PSFormatForDisplay(&PKEY_FileAttributes, &propvar, PDFF_DEFAULT, pwszText, 0x104u);
            if ( inited >= 0 )
              inited = InitVariantFromString(pwszText, a3);
          }
        }
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppv);
    }
    else
    {
      v10 = (const struct _ITEMID_CHILD *)*((_QWORD *)this + 12);
      if ( !v10 )
        return 1;
      v11 = *((_QWORD *)this + 11);
      if ( !v11 )
        return 1;
      GetInfoTipHelpEx(*(struct IShellFolder **)(v11 + 104), v9, v10, v19, cchText);
      inited = InitVariantFromString(v19, a3);
    }
    if ( inited < 0 )
      return 1;
  }
  return (unsigned int)inited;
}
