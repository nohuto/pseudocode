/*
 * XREFs of sub_180573270 @ 0x180573270
 * Callers:
 *     sub_180572780 @ 0x180572780 (sub_180572780.c)
 *     sub_180572B20 @ 0x180572B20 (sub_180572B20.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18057AD3C @ 0x18057AD3C (sub_18057AD3C.c)
 */

__int64 __fastcall sub_180573270(_DWORD *a1, _QWORD *a2, _QWORD *a3)
{
  unsigned int v5; // esi
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v9[4]; // [rsp+28h] [rbp-20h] BYREF
  unsigned int v10; // [rsp+58h] [rbp+10h] BYREF
  unsigned int v11; // [rsp+68h] [rbp+20h] BYREF

  v5 = 0;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD *, unsigned int *))(*(_QWORD *)*a2 + 48LL))(*a2, v9, &v11) >= 0
    && (*(int (__fastcall **)(_QWORD, __int64 *, unsigned int *))(*(_QWORD *)*a3 + 48LL))(*a3, &v8, &v10) >= 0 )
  {
    v6 = -1;
    if ( *a1 == 1 )
      v6 = 1;
    return v6 * (unsigned int)sub_18057AD3C(v9[0], v11, v8, v10);
  }
  return v5;
}
