/*
 * XREFs of sub_1800305A4 @ 0x1800305A4
 * Callers:
 *     sub_18002F16C @ 0x18002F16C (sub_18002F16C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180030690 @ 0x180030690 (sub_180030690.c)
 *     sub_180030700 @ 0x180030700 (sub_180030700.c)
 *     sub_180030D2C @ 0x180030D2C (sub_180030D2C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800305A4(__int64 a1, __int64 *a2, __int64 a3, _QWORD *a4)
{
  __int64 (__fastcall ***v6)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v7)(_QWORD, void *, _QWORD *); // rdi
  unsigned int v8; // eax
  unsigned int v9; // esi
  void (__fastcall *v10)(_QWORD); // rdi
  __int64 (__fastcall ***v12)(_QWORD, void *, _QWORD *); // [rsp+48h] [rbp+10h] BYREF
  __int64 v13; // [rsp+50h] [rbp+18h] BYREF

  v13 = a3;
  *a4 = 0LL;
  sub_180030D2C(&v12, a2, a2, &v13);
  v6 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v12;
  if ( v12 )
  {
    v7 = **v12;
    if ( (char *)v7 == (char *)sub_180030690 )
      v8 = sub_180030690(v12, &unk_1805F9A30, a4);
    else
      v8 = v7(v12, &unk_1805F9A30, a4);
    v9 = v8;
    v10 = (void (__fastcall *)(_QWORD))(*v6)[2];
    if ( (char *)v10 == (char *)sub_180030700 )
      sub_180030700(v6);
    else
      v10(v6);
  }
  else
  {
    v9 = -2147024882;
  }
  sub_180008184(a2);
  return v9;
}
