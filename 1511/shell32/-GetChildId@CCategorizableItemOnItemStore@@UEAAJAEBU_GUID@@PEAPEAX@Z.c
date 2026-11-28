/*
 * XREFs of ?GetChildId@CCategorizableItemOnItemStore@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802594C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CCategorizableItemOnItemStore::GetChildId(
        CCategorizableItemOnItemStore *this,
        const struct _GUID *a2,
        void **a3)
{
  int v5; // esi
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  v5 = (*(__int64 (__fastcall **)(_QWORD, char *, __int64 *))(**((_QWORD **)this + 3) + 32LL))(
         *((_QWORD *)this + 3),
         (char *)this + 12,
         &v7);
  if ( v5 >= 0 )
  {
    v5 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v7)(v7, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
