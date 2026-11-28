/*
 * XREFs of ?OnChange@CISFBand@@MEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180541320
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ILIsEqual @ 0x1800FC0A0 (ILIsEqual.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CISFBand::OnChange(
        CISFBand *this,
        unsigned int a2,
        const ITEMIDLIST *a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4)
{
  int v8; // ebp
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v11; // [rsp+30h] [rbp-48h] BYREF

  v8 = -2147467259;
  if ( a2 == 16 && ILIsEqual(a3, *((LPCITEMIDLIST *)this + 25)) )
  {
    v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this - 13);
    if ( v9 )
    {
      v8 = (**v9)(*((_QWORD *)this - 13), &GUID_4cf504b0_de96_11d0_8b3f_00a0c911e8e5, &v11);
      if ( v8 >= 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 56LL))(v11, *((unsigned int *)this - 5));
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
  }
  else
  {
    return (unsigned int)(*(__int64 (__fastcall **)(char *, _QWORD, _QWORD, const ITEMIDLIST *, const struct _ITEMIDLIST_ABSOLUTE *, _QWORD))(*((_QWORD *)this + 22) + 24LL))(
                           (char *)this + 176,
                           *((_QWORD *)this + 25),
                           a2,
                           a3,
                           a4,
                           0LL);
  }
  return (unsigned int)v8;
}
