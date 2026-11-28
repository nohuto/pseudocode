/*
 * XREFs of ?OnComplete@CFilePlaceholderRemoteStream@@UEAAJJ@Z @ 0x180499160
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFilePlaceholderRemoteStream::OnComplete(CFilePlaceholderRemoteStream *this, unsigned int a2)
{
  return (*(__int64 (__fastcall **)(CFilePlaceholderRemoteStream *, _QWORD, _QWORD))(*(_QWORD *)this + 48LL))(
           this,
           a2,
           0LL);
}
