/*
 * XREFs of ?GetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1800FBB60
 * Callers:
 *     ?GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z @ 0x1800F68B0 (-GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x180116330 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

int __fastcall CWindowPropStore::GetValue(HWND *this, const struct _tagpropertykey *a2, struct tagPROPVARIANT *a3)
{
  int result; // eax
  BOOL v7; // edi
  HANDLE PropW; // rax
  int v9; // eax
  BOOL SecuritySet; // [rsp+20h] [rbp-2C8h] BYREF
  void *ppv; // [rsp+28h] [rbp-2C0h] BYREF
  WCHAR psz[56]; // [rsp+30h] [rbp-2B8h] BYREF
  WCHAR Buffer[264]; // [rsp+A0h] [rbp-248h] BYREF

  if ( !a3 )
    return -2147467261;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_WindowPropStore_GetValue_Info);
  *(_QWORD *)&a3->vt = 0LL;
  a3->hVal.QuadPart = 0LL;
  a3->bstrblobVal.pData = 0LL;
  result = PSStringFromPropertyKey(a2, psz, 0x32u);
  if ( result >= 0 )
  {
    SecuritySet = 0;
    if ( PSGetPropertyDescription(a2, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv) >= 0 )
    {
      (*(void (__fastcall **)(void *, __int64, BOOL *))(*(_QWORD *)ppv + 64LL))(ppv, 1LL, &SecuritySet);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    v7 = SecuritySet;
    PropW = GetPropW(this[3], psz);
    if ( PropW == (HANDLE)4026531840LL )
    {
      a3->vt = 1;
    }
    else if ( (_WORD)PropW && GlobalGetAtomNameW((ATOM)PropW, Buffer, 260) )
    {
      v9 = v7 ? InitPropVariantFromStringAsVector(Buffer, a3) : InitPropVariantFromString(Buffer, a3);
      if ( v9 >= 0 && a3->vt != 1 )
        return PSCoerceToCanonicalValue(a2, a3);
    }
    return 0;
  }
  return result;
}
