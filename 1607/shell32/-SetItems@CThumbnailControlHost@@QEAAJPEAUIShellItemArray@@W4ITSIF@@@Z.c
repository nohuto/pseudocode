/*
 * XREFs of ?SetItems@CThumbnailControlHost@@QEAAJPEAUIShellItemArray@@W4ITSIF@@@Z @ 0x1800033FC
 * Callers:
 *     ?_SetAndFetch@CPreviewThumbnailInner@@AEAAJPEAUIShellItemArray@@HHH@Z @ 0x180002D74 (-_SetAndFetch@CPreviewThumbnailInner@@AEAAJPEAUIShellItemArray@@HHH@Z.c)
 * Callees:
 *     ?_EnsureItemThumbnail@CThumbnailControlHost@@IEAAJXZ @ 0x1800033C0 (-_EnsureItemThumbnail@CThumbnailControlHost@@IEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CThumbnailControlHost::SetItems(CThumbnailControlHost *a1, unsigned __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  __int64 result; // rax

  v3 = a3;
  result = CThumbnailControlHost::_EnsureItemThumbnail(a1, a2, a3);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD *, unsigned __int64, _QWORD))(**((_QWORD **)a1 + 24) + 32LL))(
             *((_QWORD **)a1 + 24),
             a2,
             v3);
  return result;
}
