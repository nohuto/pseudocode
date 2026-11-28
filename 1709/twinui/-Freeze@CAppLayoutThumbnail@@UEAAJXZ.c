/*
 * XREFs of ?Freeze@CAppLayoutThumbnail@@UEAAJXZ @ 0x18022BF70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppLayoutThumbnail::Freeze(CAppLayoutThumbnail *this)
{
  unsigned __int64 i; // rbx
  __int64 v3; // rcx

  for ( i = 0LL; i < *(_QWORD *)&this->gap250; ++i )
  {
    v3 = *((_QWORD *)&this->QueryInterface + i);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 160LL))(v3);
  }
  return 0LL;
}
