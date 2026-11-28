/*
 * XREFs of ?Save@CShortcut@@UEAAJUtagVARIANT@@@Z @ 0x1805397C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CShortcut::Save(CShortcut *this, struct tagVARIANT *a2)
{
  int v3; // esi
  int v4; // eax
  __int64 v5; // rbx
  PCWSTR v6; // rdi
  __int64 *v8; // [rsp+20h] [rbp-28h] BYREF

  if ( *((_DWORD *)this + 4) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    v3 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 **))this + 10))(
           *((_QWORD *)this + 10),
           &GUID_0000010b_0000_0000_c000_000000000046,
           &v8);
    if ( v3 >= 0 )
    {
      if ( a2->vt == 10 && a2->lVal == -2147352572 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))(*v8 + 48))(v8, 0LL, 0LL);
      }
      else
      {
        v5 = *v8;
        v6 = VariantToStringWithDefault(a2, &pvParam);
        v4 = (*(__int64 (__fastcall **)(__int64 *, PCWSTR, __int64))(v5 + 48))(v8, v6, 1LL);
      }
      v3 = v4;
      (*(void (__fastcall **)(__int64 *))(*v8 + 16))(v8);
    }
  }
  return (unsigned int)v3;
}
