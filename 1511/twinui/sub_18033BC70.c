/*
 * XREFs of sub_18033BC70 @ 0x18033BC70
 * Callers:
 *     sub_18033AFB0 @ 0x18033AFB0 (sub_18033AFB0.c)
 *     sub_18033B5DC @ 0x18033B5DC (sub_18033B5DC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18033BC70(_QWORD *a1, unsigned int a2, _BYTE *a3)
{
  __int64 v3; // rdi
  __int64 v7; // rdi
  int v8; // ebx
  char v10; // [rsp+40h] [rbp+8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp+18h] BYREF

  v3 = *a1;
  pv = 0LL;
  *a3 = 0;
  v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3);
  CoTaskMemFree(pv);
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v7 + 32LL))(v7, a2, &pv);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, char *))(*(_QWORD *)*a1 + 48LL))(*a1, pv, &v10);
    if ( v8 >= 0 && (v10 & 0xC) != 0 )
      *a3 = 1;
  }
  CoTaskMemFree(pv);
  return (unsigned int)v8;
}
