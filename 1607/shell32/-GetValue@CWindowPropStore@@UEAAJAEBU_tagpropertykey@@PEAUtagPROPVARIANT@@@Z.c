/*
 * XREFs of ?GetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1800EDEC0
 * Callers:
 *     ?GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z @ 0x1800F0C20 (-GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18011E378 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

int __fastcall CWindowPropStore::GetValue(HWND *this, const struct _tagpropertykey *a2, struct tagPROPVARIANT *a3)
{
  int result; // eax
  BOOL v7; // esi
  HANDLE PropW; // rax
  int v9; // eax
  void *ppv; // [rsp+20h] [rbp-2C8h] BYREF
  int v11; // [rsp+28h] [rbp-2C0h] BYREF
  WCHAR psz[56]; // [rsp+30h] [rbp-2B8h] BYREF
  WCHAR Buffer[264]; // [rsp+A0h] [rbp-248h] BYREF

  if ( !a3 )
    return -2147467261;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)this, &Shell32_WindowPropStore_GetValue_Info);
  *(_QWORD *)&a3->vt = 0LL;
  a3->hVal.QuadPart = 0LL;
  a3->bstrblobVal.pData = 0LL;
  result = PSStringFromPropertyKey(a2, psz, 0x32u);
  if ( result >= 0 )
  {
    v11 = 0;
    if ( PSGetPropertyDescription(a2, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv) >= 0 )
    {
      (*(void (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv + 64LL))(ppv, 1LL, &v11);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    v7 = v11 == 1;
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
