/*
 * XREFs of sub_18027D554 @ 0x18027D554
 * Callers:
 *     sub_18027C650 @ 0x18027C650 (sub_18027C650.c)
 *     sub_18027C860 @ 0x18027C860 (sub_18027C860.c)
 *     sub_18027C9D0 @ 0x18027C9D0 (sub_18027C9D0.c)
 *     sub_18027CB60 @ 0x18027CB60 (sub_18027CB60.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall sub_18027D554(__int64 a1, __int64 a2)
{
  char v4; // si
  char v6; // [rsp+68h] [rbp+10h] BYREF
  char v7; // [rsp+70h] [rbp+18h] BYREF
  __int64 v8; // [rsp+78h] [rbp+20h] BYREF

  v4 = 0;
  v8 = 0LL;
  sub_180008184(&v8);
  if ( (*(int (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)a2 + 32LL))(a2, &unk_18061F4E0, &v8) >= 0
    && (v6 = 0,
        (*(int (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v8 + 80LL))(v8, *(_QWORD *)(a1 + 64), &v6) >= 0)
    && v6
    && (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v8 + 56LL))(v8, &v7) >= 0
    && (v7 & 2) != 0 )
  {
    v4 = 1;
  }
  else
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 48LL))(a2, 0LL);
  }
  sub_180008184(&v8);
  return v4;
}
