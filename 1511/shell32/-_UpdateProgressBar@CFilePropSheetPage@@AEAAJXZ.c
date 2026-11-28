/*
 * XREFs of ?_UpdateProgressBar@CFilePropSheetPage@@AEAAJXZ @ 0x18045B178
 * Callers:
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x1803473D4 (-_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     HIDA_GetCount @ 0x1804F7904 (HIDA_GetCount.c)
 */

__int64 __fastcall CFilePropSheetPage::_UpdateProgressBar(CFilePropSheetPage *this)
{
  __int64 *v1; // r14
  __int64 result; // rax
  __int64 v4; // rdi
  __int64 Count; // rbx

  v1 = (__int64 *)*((_QWORD *)this + 70);
  result = 2147942487LL;
  if ( v1 )
  {
    ++*((_DWORD *)this + 610);
    if ( *((_DWORD *)this + 465) == *((_DWORD *)this + 458) && *((_DWORD *)this + 466) == *((_DWORD *)this + 459) )
    {
      if ( *((_DWORD *)this + 452) )
      {
        return (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))(*v1 + 64))(
                 v1,
                 *((unsigned int *)this + 610),
                 (unsigned int)(*(_DWORD *)(*((_QWORD *)this + 225) + 32LL) + *(_DWORD *)(*((_QWORD *)this + 225) + 36LL)));
      }
      else
      {
        v4 = *v1;
        Count = (unsigned int)HIDA_GetCount(*(HGLOBAL *)(*((_QWORD *)this + 225) + 1152LL));
        return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(v4 + 64))(
                 *((_QWORD *)this + 70),
                 *((unsigned int *)this + 610),
                 Count);
      }
    }
    else
    {
      return (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))(*v1 + 72))(
               v1,
               *((_QWORD *)this + 71),
               *(_QWORD *)(*((_QWORD *)this + 225) + 1176LL));
    }
  }
  return result;
}
