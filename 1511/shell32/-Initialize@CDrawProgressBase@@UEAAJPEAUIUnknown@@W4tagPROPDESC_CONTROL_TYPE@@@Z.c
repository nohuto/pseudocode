/*
 * XREFs of ?Initialize@CDrawProgressBase@@UEAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x180329560
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDrawProgressBase::Initialize(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        int a3)
{
  void *v5; // rcx
  int v7; // esi
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF

  v5 = *(void **)(a1 + 48);
  if ( v5 )
    CloseThemeData(v5);
  *(_QWORD *)(a1 + 48) = OpenThemeData(0LL, L"PROGRESS");
  if ( a3 )
  {
    return (unsigned int)-2147467263;
  }
  else
  {
    v7 = (**a2)(a2, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &v9);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 24LL))(v9, a1 + 12);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return (unsigned int)v7;
}
