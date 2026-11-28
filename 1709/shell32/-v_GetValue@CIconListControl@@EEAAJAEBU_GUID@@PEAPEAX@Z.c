/*
 * XREFs of ?v_GetValue@CIconListControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800941C0
 * Callers:
 *     ?GetDisplayText@CPropertyControlBase@@UEAAJPEAPEAG@Z @ 0x180094CA0 (-GetDisplayText@CPropertyControlBase@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180018C38 (-CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?HasVisibleContent@CIconListControl@@UEAAJXZ @ 0x180094190 (-HasVisibleContent@CIconListControl@@UEAAJXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconListControl::v_GetValue(CIconListControl *this, const struct _GUID *a2, void **a3)
{
  __int64 v6; // rax
  unsigned int v7; // edi
  __int64 v9; // rcx
  LARGE_INTEGER v10; // rax
  PROPVARIANT pvarSrc; // [rsp+20h] [rbp-40h] BYREF
  struct _tagpropertykey v12; // [rsp+38h] [rbp-28h] BYREF

  *a3 = 0LL;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IPropertyValue.Data1;
  v7 = -2147467262;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IPropertyValue.Data1 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IPropertyValue.Data4;
  if ( !v6 && *((_QWORD *)this + 46) && !(unsigned int)CIconListControl::HasVisibleContent((HIMAGELIST *)this + 9) )
  {
    v9 = *((_QWORD *)this + 11);
    memset(&v12, 0, sizeof(v12));
    if ( v9 )
      (*(void (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v9 + 24LL))(v9, &v12);
    memset(&pvarSrc.decVal.scale, 0, 22);
    v10 = *(LARGE_INTEGER *)((char *)this + 360);
    if ( v10.QuadPart )
      pvarSrc.vt = 31;
    else
      pvarSrc.vt = 0;
    pvarSrc.hVal = v10;
    return (unsigned int)CreatePropertyValue(&pvarSrc, &v12, a2, a3);
  }
  return v7;
}
