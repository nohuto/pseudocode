/*
 * XREFs of ?Release@CTryHarderItem@@UEAAKXZ @ 0x180213E30
 * Callers:
 *     ?Release@CTryHarderItem@@W7EAAKXZ @ 0x1801145C0 (-Release@CTryHarderItem@@W7EAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTryHarderItem::Release(CTryHarderItem *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    (*(void (__fastcall **)(char *, __int64))(*((_QWORD *)this + 1) + 40LL))((char *)this + 8, 1LL);
  return v1;
}
