/*
 * XREFs of ?_MergeIconState@CDesktopIconPropSheetPage@@IEAAJPEAUIPropertyBag@@@Z @ 0x1804C02B8
 * Callers:
 *     ?OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z @ 0x1804CBD70 (-OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDesktopIconPropSheetPage::_MergeIconState(const WCHAR *this, struct IPropertyBag *a2)
{
  int v2; // esi
  LPCWSTR *v3; // r15
  int v4; // r14d
  _DWORD *v5; // rdi
  unsigned int i; // ebx
  __int64 (__fastcall ***v9)(_QWORD, GUID *, IPropertyBag **); // rdi
  __int64 SecuritySet; // [rsp+20h] [rbp-268h]
  IPropertyBag *propBag; // [rsp+30h] [rbp-258h] BYREF
  WCHAR value[264]; // [rsp+40h] [rbp-248h] BYREF

  v2 = 0;
  v3 = (LPCWSTR *)off_18069FFD8;
  v4 = 0;
  v5 = this + 530;
  for ( i = 0; i < 5; ++i )
  {
    if ( *v5 != *(v5 - 131) || StrCmpIW(&this[524 * i + 270], &this[524 * i + 8]) )
    {
      LODWORD(SecuritySet) = *v5;
      v2 = StringCchPrintfW(value, 260LL, L"%s,%d", &this[524 * i + 270], SecuritySet);
      if ( v2 >= 0 )
        v2 = PSPropertyBag_WriteStr(a2, *v3, value);
      v4 = 1;
    }
    v5 += 262;
    ++v3;
  }
  v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, IPropertyBag **))*((_QWORD *)this + 1);
  if ( v9 )
  {
    if ( v4 )
    {
      v2 = (**v9)(*((_QWORD *)this + 1), &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &propBag);
      if ( v2 >= 0 )
      {
        v2 = PSPropertyBag_WriteInt(propBag, L"Theme_CustomizeTheme", 0);
        ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
      }
    }
  }
  return (unsigned int)v2;
}
