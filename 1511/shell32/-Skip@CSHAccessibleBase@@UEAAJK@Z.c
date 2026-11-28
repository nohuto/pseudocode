/*
 * XREFs of ?Skip@CSHAccessibleBase@@UEAAJK@Z @ 0x180511F60
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

_BOOL8 __fastcall CSHAccessibleBase::Skip(CSHAccessibleBase *this, int a2)
{
  int v4; // eax
  int v5; // edx

  v4 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this - 2) + 240LL))((char *)this - 16);
  *((_DWORD *)this + 2) += a2;
  v5 = *((_DWORD *)this + 2);
  if ( v5 > v4 )
    v5 = v4;
  *((_DWORD *)this + 2) = v5;
  return v5 >= v4;
}
