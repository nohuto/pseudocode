/*
 * XREFs of sub_18049D760 @ 0x18049D760
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18049D760(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  sub_180008184(&v4);
  v2 = (*(__int64 (__fastcall **)(__int64, const GUID *, const GUID *, __int64 *))(*(_QWORD *)(a1 + 48) + 24LL))(
         a1 + 48,
         &stru_180611EC0,
         &stru_180611EC0,
         &v4);
  sub_180008184(&v4);
  return v2;
}
