/*
 * XREFs of sub_18055D920 @ 0x18055D920
 * Callers:
 *     sub_18055D9C0 @ 0x18055D9C0 (sub_18055D9C0.c)
 *     sub_18055DA8C @ 0x18055DA8C (sub_18055DA8C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18055D920(_QWORD *a1)
{
  HRESULT v2; // ebx
  LPVOID ppv; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v2 = CoCreateInstance(&stru_1805FA3B0, 0LL, 4u, &stru_1805EF450, &ppv);
  if ( v2 >= 0 )
    v2 = (*(__int64 (__fastcall **)(LPVOID, const GUID *, const IID *, _QWORD *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           &stru_1805F3A30,
           &stru_1805F3710,
           a1);
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v2;
}
