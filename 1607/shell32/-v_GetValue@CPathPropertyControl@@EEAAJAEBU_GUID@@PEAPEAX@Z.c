/*
 * XREFs of ?v_GetValue@CPathPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180177290
 * Callers:
 *     ?GetDisplayText@CPropertyControlBase@@UEAAJPEAPEAG@Z @ 0x18011EB00 (-GetDisplayText@CPropertyControlBase@@UEAAJPEAPEAG@Z.c)
 *     ?GetValue@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180177110 (-GetValue@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetString@CPropVariant@@QEAAJPEBG@Z @ 0x18007EA28 (-SetString@CPropVariant@@QEAAJPEBG@Z.c)
 *     ?CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180120844 (-CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPathPropertyControl::v_GetValue(CPathPropertyControl *this, const struct _GUID *a2, void **a3)
{
  __int64 v5; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  const unsigned __int16 *v9; // rax
  HRESULT v10; // eax
  __int64 v12; // rdx
  struct _tagpropertykey v13; // [rsp+20h] [rbp-68h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  *a3 = 0LL;
  v5 = *((_QWORD *)this + 11);
  memset(&v13, 0, sizeof(v13));
  if ( v5 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v5 + 24LL))(v5, &v13);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x87,
        (__int64)"shell\\shell32\\pathcontrol.cpp",
        (const char *)(unsigned int)v7);
      return v8;
    }
  }
  v9 = (const unsigned __int16 *)*((_QWORD *)this + 41);
  pvar.vt = 0;
  if ( v9 )
  {
    if ( *v9 )
    {
      v10 = CPropVariant::SetString(&pvar, v9);
      v8 = v10;
      if ( v10 < 0 )
      {
        v12 = 141LL;
LABEL_13:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (__int64)"shell\\shell32\\pathcontrol.cpp",
          (const char *)(unsigned int)v10);
        goto LABEL_8;
      }
    }
  }
  v10 = CreatePropertyValue(&pvar, &v13, a2, a3);
  v8 = v10;
  if ( v10 < 0 )
  {
    v12 = 143LL;
    goto LABEL_13;
  }
  v8 = 0;
LABEL_8:
  PropVariantClear(&pvar);
  return v8;
}
