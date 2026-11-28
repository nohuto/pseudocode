/*
 * XREFs of ?_UpdateProgressBar@CFilePropSheetPage@@AEAAJXZ @ 0x180481828
 * Callers:
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x18039B6B4 (-_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     HIDA_GetCount @ 0x1804F1F38 (HIDA_GetCount.c)
 */

__int64 __fastcall CFilePropSheetPage::_UpdateProgressBar(CFilePropSheetPage *this)
{
  __int64 result; // rax
  __int64 *v3; // rcx
  __int64 v4; // rbx
  unsigned int Count; // eax

  result = 2147942487LL;
  v3 = (__int64 *)*((_QWORD *)this + 70);
  if ( v3 )
  {
    ++*((_DWORD *)this + 610);
    if ( *((_DWORD *)this + 465) == *((_DWORD *)this + 458) && *((_DWORD *)this + 466) == *((_DWORD *)this + 459) )
    {
      if ( *((_DWORD *)this + 452) )
      {
        return (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))(*v3 + 64))(
                 v3,
                 *((unsigned int *)this + 610),
                 (unsigned int)(*(_DWORD *)(*((_QWORD *)this + 225) + 32LL) + *(_DWORD *)(*((_QWORD *)this + 225) + 36LL)));
      }
      else
      {
        v4 = *v3;
        Count = HIDA_GetCount(*(HGLOBAL *)(*((_QWORD *)this + 225) + 1152LL));
        return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v4 + 64))(
                 *((_QWORD *)this + 70),
                 *((unsigned int *)this + 610),
                 Count);
      }
    }
    else
    {
      return (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))(*v3 + 72))(
               v3,
               *((_QWORD *)this + 71),
               *(_QWORD *)(*((_QWORD *)this + 225) + 1176LL));
    }
  }
  return result;
}
