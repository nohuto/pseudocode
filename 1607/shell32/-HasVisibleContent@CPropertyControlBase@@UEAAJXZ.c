/*
 * XREFs of ?HasVisibleContent@CPropertyControlBase@@UEAAJXZ @ 0x180176FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CPropertyValue@@UEAAKXZ @ 0x1801209E0 (-Release@CPropertyValue@@UEAAKXZ.c)
 *     ?GetValue@CPropertyValue@@UEAAJPEAUtagPROPVARIANT@@@Z @ 0x180120A40 (-GetValue@CPropertyValue@@UEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?GetValue@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180177110 (-GetValue@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsPropVariantString@@YAHAEBUtagPROPVARIANT@@@Z @ 0x180177218 (-IsPropVariantString@@YAHAEBUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPropertyControlBase::HasVisibleContent(CPropertyControlBase *this)
{
  CPropertyControlBase *v1; // rcx
  unsigned int v2; // ebx
  int v3; // edi
  __int64 (__fastcall *v4)(CPropertyControlBase *__hidden, const struct _GUID *, void **); // rax
  int Value; // eax
  HRESULT (__fastcall *v6)(CPropertyValue *, struct tagPROPVARIANT *); // rax
  HRESULT v7; // eax
  void (*v8)(void); // rax
  const WCHAR *v10; // rax
  CPropertyValue *v11; // [rsp+20h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-30h] BYREF

  v1 = (CPropertyControlBase *)((char *)this - 8);
  v2 = 0;
  v3 = 0;
  v4 = *(__int64 (__fastcall **)(CPropertyControlBase *__hidden, const struct _GUID *, void **))(*(_QWORD *)v1 + 128LL);
  if ( v4 == CPropertyControlBase::GetValue )
    Value = CPropertyControlBase::GetValue(v1, &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2, (void **)&v11);
  else
    Value = v4(v1, &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2, (void **)&v11);
  if ( Value < 0 )
    return 1;
  v6 = *(HRESULT (__fastcall **)(CPropertyValue *, struct tagPROPVARIANT *))(*(_QWORD *)v11 + 40LL);
  if ( v6 == CPropertyValue::GetValue )
    v7 = CPropertyValue::GetValue(v11, &pvar);
  else
    v7 = v6(v11, &pvar);
  if ( v7 >= 0 )
  {
    if ( pvar.vt >= 2u )
    {
      if ( !(unsigned int)IsPropVariantString(&pvar)
        || (v10 = PropVariantToStringWithDefault(&pvar, &pszPath), lstrlenW(v10)) )
      {
        v3 = 1;
      }
    }
    PropVariantClear(&pvar);
  }
  v8 = *(void (**)(void))(*(_QWORD *)v11 + 16LL);
  if ( (char *)v8 == (char *)CPropertyValue::Release )
    CPropertyValue::Release(v11);
  else
    v8();
  if ( !v3 )
    return 1;
  return v2;
}
