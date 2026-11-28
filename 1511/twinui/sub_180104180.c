/*
 * XREFs of sub_180104180 @ 0x180104180
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180104180(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx

  v3 = a1 + 72;
  *(_DWORD *)(a1 + 68) = _InterlockedIncrement(&dword_18075A1E4);
  sub_1800CA7D0((__int64 *)(a1 + 72));
  return (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64))(*(_QWORD *)a2 + 24LL))(
           a2,
           &stru_1805EF3B8,
           &stru_1805EED90,
           v3);
}
