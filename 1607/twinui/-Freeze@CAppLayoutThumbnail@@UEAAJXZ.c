/*
 * XREFs of ?Freeze@CAppLayoutThumbnail@@UEAAJXZ @ 0x180345C20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppLayoutThumbnail::Freeze(CAppLayoutThumbnail *this)
{
  unsigned __int64 i; // rbx
  __int64 v3; // rcx

  for ( i = 0LL; i < *((_QWORD *)this + 73); ++i )
  {
    v3 = *(_QWORD *)(*((_QWORD *)this + 72) + 8 * i);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 160LL))(v3);
  }
  return 0LL;
}
