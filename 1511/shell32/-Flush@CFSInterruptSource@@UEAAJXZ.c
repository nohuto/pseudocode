/*
 * XREFs of ?Flush@CFSInterruptSource@@UEAAJXZ @ 0x180286C80
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFSInterruptSource::Flush(CFSInterruptSource *this)
{
  __int64 v2; // rbx
  DWORD TickCount; // eax

  if ( *((_DWORD *)this + 11) == 2 )
  {
    v2 = **((_QWORD **)this + 11);
    TickCount = GetTickCount();
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, DWORD))(v2 + 24))(
      *((_QWORD *)this + 11),
      2147487744LL,
      0LL,
      *((_QWORD *)this + 3),
      0LL,
      TickCount);
  }
  *((_DWORD *)this + 11) = 0;
  return 0LL;
}
