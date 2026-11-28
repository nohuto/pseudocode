/*
 * XREFs of ?Read@CDecodeStream@@UEAAJPEAXKPEAK@Z @ 0x180026BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Resume@CDecodeStream@@QEAAJH@Z @ 0x180026D30 (-Resume@CDecodeStream@@QEAAJH@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDecodeStream::Read(CDecodeStream *this, void *a2, unsigned int a3, unsigned int *a4)
{
  __int64 v4; // rdi
  __int64 v9; // rdi
  __int64 result; // rax

  v4 = *((_QWORD *)this + 2);
  if ( v4 )
  {
    v9 = *(_QWORD *)(v4 + 184);
    if ( v9 )
    {
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9) == 1 )
        return 2147500036LL;
    }
  }
  result = CDecodeStream::Resume(this, 0);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, void *, _QWORD, unsigned int *))(**((_QWORD **)this + 1) + 24LL))(
             *((_QWORD *)this + 1),
             a2,
             a3,
             a4);
  return result;
}
