/*
 * XREFs of ?SetID@CPublishedItem@@UEAAJPEBG@Z @ 0x1804044E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPublishedItem::SetID(CPublishedItem *this, const unsigned __int16 *a2)
{
  __int64 *v2; // rcx
  __int64 v3; // rax
  __int16 v5; // [rsp+20h] [rbp-28h] BYREF
  __int128 v6; // [rsp+22h] [rbp-26h]
  int v7; // [rsp+32h] [rbp-16h]
  __int16 v8; // [rsp+36h] [rbp-12h]

  v2 = (__int64 *)*((_QWORD *)this + 5);
  v6 = 0uLL;
  v7 = 0;
  v8 = 0;
  v5 = 31;
  v3 = *v2;
  *(_QWORD *)((char *)&v6 + 6) = a2;
  return (*(__int64 (__fastcall **)(__int64 *, const WCHAR *, __int16 *))(v3 + 32))(v2, L"id", &v5);
}
