/*
 * XREFs of ?_ShowWizard@CCDBurn@@AEAAJXZ @ 0x1802787F4
 * Callers:
 *     ?_WizardThreadProc@CCDBurn@@AEAAJXZ @ 0x18027A118 (-_WizardThreadProc@CCDBurn@@AEAAJXZ.c)
 * Callees:
 *     LinkWindow_RegisterClass @ 0x1800590F0 (LinkWindow_RegisterClass.c)
 *     SHPropertyBag_ReadBOOLDef @ 0x18008BD6C (SHPropertyBag_ReadBOOLDef.c)
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ?_CreatePropPageFromInfo@@YAPEAU_PSP@@PEBUCDBURN_WIZPAGE@@_J@Z @ 0x180271384 (-_CreatePropPageFromInfo@@YAPEAU_PSP@@PEBUCDBURN_WIZPAGE@@_J@Z.c)
 *     ?_FillExtensionDPA@CCDBurn@@AEAAJPEAPEAU_PSP@@IPEAI@Z @ 0x1802731E8 (-_FillExtensionDPA@CCDBurn@@AEAAJPEAPEAU_PSP@@IPEAI@Z.c)
 *     ?_LockCurrentDrive@CCDBurn@@AEAAJHH@Z @ 0x18027649C (-_LockCurrentDrive@CCDBurn@@AEAAJHH@Z.c)
 *     ?_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z @ 0x180278A0C (-_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z.c)
 *     ?GetStockIcon@@YAJW4SHSTOCKICONID@@IPEAPEAUHICON__@@@Z @ 0x1802D7D28 (-GetStockIcon@@YAJW4SHSTOCKICONID@@IPEAPEAUHICON__@@@Z.c)
 *     PropertySheetW @ 0x180530F30 (PropertySheetW.c)
 */

__int64 __fastcall CCDBurn::_ShowWizard(CCDBurn *this)
{
  IPropertyBag *v2; // rcx
  UINT v3; // edi
  int v4; // esi
  __int64 v5; // rax
  HPROPSHEETPAGE *v6; // r14
  __int64 v7; // r8
  int v8; // esi
  struct _DPA *v9; // rcx
  unsigned int v11[4]; // [rsp+28h] [rbp-39h] BYREF
  PROPSHEETHEADERW_V2 v12; // [rsp+38h] [rbp-29h] BYREF
  DWORD value; // [rsp+98h] [rbp+37h] BYREF

  LinkWindow_RegisterClass();
  v2 = (IPropertyBag *)*((_QWORD *)this + 86);
  *((_DWORD *)this + 178) = 0;
  SHPropertyBag_ReadBOOLDef(v2, L"Erase", (BOOL *)v11, 0);
  if ( v11[0] )
    v3 = 5;
  else
    v3 = (unsigned int)CCDBurn::_StagingAreaHasFiles((const unsigned __int16 *)this + 66) == 0 ? 0xC : 0;
  v4 = 0;
  v5 = 0LL;
  v6 = (HPROPSHEETPAGE *)((char *)this + 800);
  do
  {
    ++v4;
    *v6 = _CreatePropPageFromInfo((const struct CDBURN_WIZPAGE *)((char *)&unk_1805B75C0 + 16 * v5), (LPARAM)this);
    v5 = v4;
    ++v6;
  }
  while ( (unsigned __int64)v4 < 0xD );
  v8 = CCDBurn::_FillExtensionDPA(this, (struct _PSP **)this + 113, v7, v11);
  if ( v8 >= 0 )
  {
    memset_0(&v12.dwFlags, 0, 0x5CuLL);
    v12.hInstance = g_hinst;
    v12.dwSize = 96;
    v12.dwFlags = 16418;
    v12.pszCaption = (LPCWSTR)12579;
    GetStockIcon(SIID_DRIVECD, 0x101u, &v12.hIcon);
    v12.ppsp = (LPCPROPSHEETPAGEW)((char *)this + 800);
    v12.nPages = v11[0] + 13;
    v12.nStartPage = v3;
    PropertySheetW(&v12);
    v8 = PSPropertyBag_ReadDWORD(*((IPropertyBag **)this + 86), L"HR", &value) < 0 || (value & 0x80000000) != 0;
    if ( v12.hIcon )
      DestroyIcon(v12.hIcon);
  }
  v9 = (struct _DPA *)*((_QWORD *)this + 99);
  if ( v9 )
    g_pfn_DPA_DestroyCallback(v9, (PFNDAENUMCALLBACK)ReleaseCallback, 0LL);
  CCDBurn::_LockCurrentDrive(this, 0, 0);
  CCDBurn::s_hwndWiz = 0LL;
  return (unsigned int)v8;
}
