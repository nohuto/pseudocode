/*
 * XREFs of ?v_GetValue@CIconListControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18003E3E0
 * Callers:
 *     <none>
 * Callees:
 *     ?HasVisibleContent@CIconListControl@@UEAAJXZ @ 0x18003E2F0 (-HasVisibleContent@CIconListControl@@UEAAJXZ.c)
 *     CreatePropertyValue @ 0x18003FC64 (CreatePropertyValue.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CIconListControl::v_GetValue(CIconListControl *this, struct _GUID *a2, void **a3)
{
  __int64 v6; // rax
  unsigned int v7; // ebx
  __int64 v9; // rsi
  LARGE_INTEGER v10; // rax
  struct tagPROPVARIANT v11; // [rsp+20h] [rbp-40h] BYREF
  struct _tagpropertykey v12; // [rsp+38h] [rbp-28h] BYREF

  *a3 = 0LL;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IPropertyValue.Data1;
  v7 = -2147467262;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IPropertyValue.Data1 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IPropertyValue.Data4;
  if ( !v6 && *((_QWORD *)this + 46) && !CIconListControl::HasVisibleContent((HIMAGELIST *)this + 9) )
  {
    v9 = *((_QWORD *)this + 11);
    memset(&v12, 0, sizeof(v12));
    if ( v9 )
      (*(void (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v9 + 24LL))(v9, &v12);
    memset(&v11.decVal.scale, 0, 22);
    v10 = *(LARGE_INTEGER *)((char *)this + 360);
    if ( v10.QuadPart )
      v11.vt = 31;
    else
      v11.vt = 0;
    v11.hVal = v10;
    return (unsigned int)CreatePropertyValue(&v11, &v12, a2, a3);
  }
  return v7;
}
