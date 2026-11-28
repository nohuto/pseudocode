/*
 * XREFs of ?HasVisibleContent@CPropertyControlBase@@UEAAJXZ @ 0x180468CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?IsPropVariantString@@YAHAEBUtagPROPVARIANT@@@Z @ 0x1804131E8 (-IsPropVariantString@@YAHAEBUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall CPropertyControlBase::HasVisibleContent(CPropertyControlBase *this)
{
  unsigned int v1; // esi
  int v2; // ebp
  const WCHAR *v3; // rax
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  PROPVARIANT propvarIn; // [rsp+28h] [rbp-30h] BYREF

  v1 = 0;
  v2 = 0;
  if ( (*(int (__fastcall **)(char *, GUID *, __int64 *))(*((_QWORD *)this - 1) + 128LL))(
         (char *)this - 8,
         &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
         &v5) < 0 )
    return 1;
  if ( (*(int (__fastcall **)(__int64, PROPVARIANT *))(*(_QWORD *)v5 + 40LL))(v5, &propvarIn) >= 0 )
  {
    if ( propvarIn.vt >= 2u )
    {
      if ( !IsPropVariantString(&propvarIn) || (v3 = PropVariantToStringWithDefault(&propvarIn, &pvParam), lstrlenW(v3)) )
        v2 = 1;
    }
    PropVariantClear(&propvarIn);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  if ( !v2 )
    return 1;
  return v1;
}
