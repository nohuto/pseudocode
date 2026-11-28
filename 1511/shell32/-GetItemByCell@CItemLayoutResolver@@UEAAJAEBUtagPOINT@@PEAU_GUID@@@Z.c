/*
 * XREFs of ?GetItemByCell@CItemLayoutResolver@@UEAAJAEBUtagPOINT@@PEAU_GUID@@@Z @ 0x1805C1AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CItemLayoutResolver::GetItemByCell(
        CItemLayoutResolver *this,
        const struct tagPOINT *a2,
        struct _GUID *a3)
{
  unsigned int v6; // esi
  __int64 v7; // rdi
  struct tagPOINT SecuritySet[2]; // [rsp+20h] [rbp-48h] BYREF

  v6 = -2147467259;
  *a3 = (struct _GUID)xmmword_1806AF508;
  v7 = *((_QWORD *)this + 6);
  SecuritySet[0] = *a2;
  if ( (*(unsigned __int8 (__fastcall **)(__int64, struct tagPOINT *))(*(_QWORD *)v7 + 72LL))(v7, SecuritySet) )
  {
    v6 = 0;
    *a3 = *(struct _GUID *)(*(__int64 (__fastcall **)(_QWORD, struct tagPOINT *, _QWORD, _QWORD))(**((_QWORD **)this + 6)
                                                                                                + 80LL))(
                             *((_QWORD *)this + 6),
                             SecuritySet,
                             (unsigned int)a2->x,
                             (unsigned int)a2->y);
  }
  return v6;
}
