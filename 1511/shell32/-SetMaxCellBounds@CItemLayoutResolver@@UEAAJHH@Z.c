/*
 * XREFs of ?SetMaxCellBounds@CItemLayoutResolver@@UEAAJHH@Z @ 0x1805C2C80
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??1?$CSet@U_GUID@@@@QEAA@XZ @ 0x1805BE374 (--1-$CSet@U_GUID@@@@QEAA@XZ.c)
 */

__int64 __fastcall CItemLayoutResolver::SetMaxCellBounds(CItemLayoutResolver *this, unsigned int a2, unsigned int a3)
{
  __int64 v5; // rdi
  unsigned int v7; // ebx
  _DWORD v9[10]; // [rsp+20h] [rbp-28h] BYREF
  _DWORD *v10; // [rsp+50h] [rbp+8h] BYREF

  v9[0] = 0;
  v9[1] = 0;
  v5 = *((_QWORD *)this + 6);
  v10 = 0LL;
  v9[2] = a2;
  v9[3] = a3;
  if ( (*(int (__fastcall **)(__int64, _DWORD *, _DWORD **))(*(_QWORD *)v5 + 104LL))(v5, v9, &v10) >= 0 && v10 && *v10 )
    v7 = -2147467259;
  else
    v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 6) + 144LL))(
           *((_QWORD *)this + 6),
           a2,
           a3);
  CSet<_GUID>::~CSet<_GUID>((void **)&v10);
  return v7;
}
