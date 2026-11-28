/*
 * XREFs of ?_ShowWizard@CCDBurn@@AEAAJXZ @ 0x1801B6A9C
 * Callers:
 *     ?_WizardThreadProc@CCDBurn@@AEAAJXZ @ 0x1801B8394 (-_WizardThreadProc@CCDBurn@@AEAAJXZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180056320 (DPA_DestroyCallback.c)
 *     LinkWindow_RegisterClass @ 0x1800FC4A0 (LinkWindow_RegisterClass.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ?_CreatePropPageFromInfo@@YAPEAU_PSP@@PEBUCDBURN_WIZPAGE@@_J@Z @ 0x1801AF804 (-_CreatePropPageFromInfo@@YAPEAU_PSP@@PEBUCDBURN_WIZPAGE@@_J@Z.c)
 *     ?_FillExtensionDPA@CCDBurn@@AEAAJPEAPEAU_PSP@@IPEAI@Z @ 0x1801B1630 (-_FillExtensionDPA@CCDBurn@@AEAAJPEAPEAU_PSP@@IPEAI@Z.c)
 *     ?_LockCurrentDrive@CCDBurn@@AEAAJHH@Z @ 0x1801B47D4 (-_LockCurrentDrive@CCDBurn@@AEAAJHH@Z.c)
 *     ?_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z @ 0x1801B6CA8 (-_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z.c)
 *     ?GetStockIcon@@YAJW4SHSTOCKICONID@@IPEAPEAUHICON__@@@Z @ 0x18022836C (-GetStockIcon@@YAJW4SHSTOCKICONID@@IPEAPEAUHICON__@@@Z.c)
 *     PropertySheetW @ 0x1804B3BE4 (PropertySheetW.c)
 */

__int64 __fastcall CCDBurn::_ShowWizard(CCDBurn *this)
{
  IPropertyBag *v2; // rcx
  HRESULT BOOL; // eax
  BOOL v4; // ecx
  UINT v5; // edi
  unsigned int v6; // esi
  HPROPSHEETPAGE *v7; // r14
  HPROPSHEETPAGE PropPageFromInfo; // rax
  __int64 v9; // r8
  int v10; // esi
  DWORD v11; // esi
  struct _DPA *v12; // rcx
  __int64 result; // rax
  BOOL value[4]; // [rsp+20h] [rbp-49h] BYREF
  PROPSHEETHEADERW_V2 v15; // [rsp+30h] [rbp-39h] BYREF
  DWORD v16; // [rsp+90h] [rbp+27h] BYREF

  LinkWindow_RegisterClass();
  v2 = (IPropertyBag *)*((_QWORD *)this + 86);
  *((_DWORD *)this + 178) = 0;
  BOOL = PSPropertyBag_ReadBOOL(v2, L"Erase", value);
  v4 = value[0];
  if ( BOOL < 0 )
    v4 = 0;
  value[0] = v4;
  if ( v4 )
    v5 = 5;
  else
    v5 = (unsigned int)CCDBurn::_StagingAreaHasFiles((const unsigned __int16 *)this + 66) == 0 ? 0xC : 0;
  v6 = 0;
  v7 = (HPROPSHEETPAGE *)((char *)this + 800);
  do
  {
    PropPageFromInfo = _CreatePropPageFromInfo(
                         (const struct CDBURN_WIZPAGE *)((char *)&unk_180505CA0 + 16 * (int)v6++),
                         (LPARAM)this);
    *v7++ = PropPageFromInfo;
  }
  while ( v6 < 0xD );
  v10 = CCDBurn::_FillExtensionDPA(this, (struct _PSP **)this + 113, v9, (unsigned int *)value);
  if ( v10 >= 0 )
  {
    memset_0(&v15.dwFlags, 0, 0x5CuLL);
    v15.hInstance = g_hinst;
    v15.dwSize = 96;
    v15.dwFlags = 16418;
    v15.pszCaption = (LPCWSTR)12579;
    GetStockIcon(SIID_DRIVECD, 0x101u, &v15.hIcon);
    v15.ppsp = (LPCPROPSHEETPAGEW)((char *)this + 800);
    v15.nPages = value[0] + 13;
    v15.nStartPage = v5;
    PropertySheetW(&v15);
    v11 = -2147467259;
    if ( PSPropertyBag_ReadDWORD(*((IPropertyBag **)this + 86), L"HR", &v16) >= 0 )
      v11 = v16;
    v10 = v11 >> 31;
    if ( v15.hIcon )
      DestroyIcon(v15.hIcon);
  }
  v12 = (struct _DPA *)*((_QWORD *)this + 99);
  if ( v12 )
    g_pfn_DPA_DestroyCallback(v12, (PFNDAENUMCALLBACK)ReleaseCallback, 0LL);
  CCDBurn::_LockCurrentDrive(this, 0, 0);
  result = (unsigned int)v10;
  CCDBurn::s_hwndWiz = 0LL;
  return result;
}
