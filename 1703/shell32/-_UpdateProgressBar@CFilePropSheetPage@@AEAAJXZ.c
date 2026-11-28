/*
 * XREFs of ?_UpdateProgressBar@CFilePropSheetPage@@AEAAJXZ @ 0x1803F4A14
 * Callers:
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x1803057FC (-_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     HIDA_GetCount @ 0x1804733B0 (HIDA_GetCount.c)
 */

__int64 __fastcall CFilePropSheetPage::_UpdateProgressBar(CFilePropSheetPage *this)
{
  __int64 result; // rax
  __int64 *v3; // rcx
  __int64 v4; // rbx
  unsigned int Count; // eax

  result = 2147942487LL;
  v3 = (__int64 *)*((_QWORD *)this + 6);
  if ( v3 )
  {
    ++*((_DWORD *)this + 355);
    if ( *((_DWORD *)this + 337) == *((_DWORD *)this + 330) && *((_DWORD *)this + 338) == *((_DWORD *)this + 331) )
    {
      if ( *((_DWORD *)this + 324) )
      {
        return (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))(*v3 + 64))(
                 v3,
                 *((unsigned int *)this + 355),
                 (unsigned int)(*(_DWORD *)(*((_QWORD *)this + 161) + 32LL) + *(_DWORD *)(*((_QWORD *)this + 161) + 36LL)));
      }
      else
      {
        v4 = *v3;
        Count = HIDA_GetCount(*(HGLOBAL *)(*((_QWORD *)this + 161) + 640LL));
        return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v4 + 64))(
                 *((_QWORD *)this + 6),
                 *((unsigned int *)this + 355),
                 Count);
      }
    }
    else
    {
      return (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))(*v3 + 72))(
               v3,
               *((_QWORD *)this + 7),
               *(_QWORD *)(*((_QWORD *)this + 161) + 664LL));
    }
  }
  return result;
}
