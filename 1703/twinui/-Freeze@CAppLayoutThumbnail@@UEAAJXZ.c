/*
 * XREFs of ?Freeze@CAppLayoutThumbnail@@UEAAJXZ @ 0x180249190
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppLayoutThumbnail::Freeze(CAppLayoutThumbnail *this)
{
  HWND__ *i; // rbx
  __int64 v3; // rcx

  for ( i = 0LL; i < this->_hwndDest; i = (HWND__ *)((char *)i + 1) )
  {
    v3 = *(_QWORD *)(*(_QWORD *)&this->gap240 + 8LL * (_QWORD)i);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 160LL))(v3);
  }
  return 0LL;
}
