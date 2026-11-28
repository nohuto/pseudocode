/*
 * XREFs of ?Clone@CDecodeStream@@UEAAJPEAPEAUIStream@@@Z @ 0x18030B550
 * Callers:
 *     <none>
 * Callees:
 *     ?FilterAccess@CDecodeStream@@AEAAJXZ @ 0x180026E2C (-FilterAccess@CDecodeStream@@AEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDecodeStream::Clone(CDecodeStream *this, struct IStream **a2)
{
  __int64 result; // rax

  result = CDecodeStream::FilterAccess(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, struct IStream **))(**((_QWORD **)this + 1) + 104LL))(
             *((_QWORD *)this + 1),
             a2);
  return result;
}
