/*
 * XREFs of sub_18012F130 @ 0x18012F130
 * Callers:
 *     sub_18012F120 @ 0x18012F120 (sub_18012F120.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18012F130(__int64 a1)
{
  DWORD v1; // r14d
  void *v2; // rbp
  unsigned __int32 v3; // edi

  v1 = *(_DWORD *)(a1 + 16);
  v2 = *(void **)(a1 + 24);
  v3 = _InterlockedDecrement(*(volatile signed __int32 **)(a1 + 8));
  if ( !v3 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 32LL))(a1, 1LL);
  if ( v1 != GetCurrentThreadId() )
  {
    if ( v2 )
      SetEvent(v2);
    else
      PostThreadMessageW(v1, 0, 0LL, 0LL);
  }
  return v3;
}
