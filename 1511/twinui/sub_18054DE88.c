/*
 * XREFs of sub_18054DE88 @ 0x18054DE88
 * Callers:
 *     sub_180567874 @ 0x180567874 (sub_180567874.c)
 *     sub_180567F9C @ 0x180567F9C (sub_180567F9C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18054DE88(const PROPERTYKEY *a1, unsigned int a2)
{
  unsigned int v4; // [rsp+40h] [rbp+18h] BYREF
  void *v5; // [rsp+48h] [rbp+20h] BYREF

  v4 = 0;
  if ( PSGetPropertyDescription(a1, &stru_1806C3FD0, &v5) >= 0 )
  {
    (*(void (__fastcall **)(void *, _QWORD, unsigned int *))(*(_QWORD *)v5 + 64LL))(v5, a2, &v4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v4;
}
