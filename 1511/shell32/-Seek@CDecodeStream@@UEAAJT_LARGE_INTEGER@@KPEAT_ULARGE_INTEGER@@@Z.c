/*
 * XREFs of ?Seek@CDecodeStream@@UEAAJT_LARGE_INTEGER@@KPEAT_ULARGE_INTEGER@@@Z @ 0x180026C30
 * Callers:
 *     <none>
 * Callees:
 *     ?Resume@CDecodeStream@@QEAAJH@Z @ 0x180026D30 (-Resume@CDecodeStream@@QEAAJH@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDecodeStream::Seek(
        CDecodeStream *this,
        union _LARGE_INTEGER a2,
        unsigned int a3,
        union _ULARGE_INTEGER *a4)
{
  __int64 v4; // rdi
  __int64 v8; // rdi
  __int64 result; // rax

  v4 = *((_QWORD *)this + 2);
  if ( v4 )
  {
    v8 = *(_QWORD *)(v4 + 184);
    if ( v8 )
    {
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v8 + 24LL))(v8) == 1 )
        return 2147500036LL;
    }
  }
  result = CDecodeStream::Resume(this, 0);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, union _LARGE_INTEGER, _QWORD, union _ULARGE_INTEGER *))(**((_QWORD **)this + 1) + 40LL))(
             *((_QWORD *)this + 1),
             a2,
             a3,
             a4);
  return result;
}
