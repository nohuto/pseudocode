/*
 * XREFs of ?v_GetValue@CTextPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18032D0E0
 * Callers:
 *     <none>
 * Callees:
 *     CreatePropertyValue @ 0x18003FC64 (CreatePropertyValue.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?v_Commit@CTextPropertyControl@@EEAAXXZ @ 0x18032BF00 (-v_Commit@CTextPropertyControl@@EEAAXXZ.c)
 */

__int64 __fastcall CTextPropertyControl::v_GetValue(CTextPropertyControl *this, struct _GUID *a2, void **a3)
{
  unsigned int v6; // edx
  __int64 v7; // rax
  __int64 v8; // rdi
  struct _tagpropertykey SecuritySet; // [rsp+20h] [rbp-48h] BYREF

  CTextPropertyControl::v_Commit(this);
  *a3 = 0LL;
  v6 = -2147467262;
  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IPropertyValue.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IPropertyValue.Data1 )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IPropertyValue.Data4;
  if ( !v7 )
  {
    v8 = *((_QWORD *)this + 11);
    memset(&SecuritySet, 0, sizeof(SecuritySet));
    if ( v8 )
      (*(void (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v8 + 24LL))(v8, &SecuritySet);
    return (unsigned int)CreatePropertyValue((struct tagPROPVARIANT *)((char *)this + 328), &SecuritySet, a2, a3);
  }
  return v6;
}
