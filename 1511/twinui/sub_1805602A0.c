/*
 * XREFs of sub_1805602A0 @ 0x1805602A0
 * Callers:
 *     sub_1805603F4 @ 0x1805603F4 (sub_1805603F4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18056707C @ 0x18056707C (sub_18056707C.c)
 */

__int64 __fastcall sub_1805602A0(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  *a3 = 0LL;
  v7 = 0LL;
  sub_180008184(&v7);
  v5 = sub_18056707C(L"Don't Resolve Link", 0LL, &v7);
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, void *, const IID *, _QWORD *))(*(_QWORD *)a1 + 24LL))(
           a1,
           v7,
           &unk_1806A9960,
           &stru_1805F5EB8,
           a3);
  sub_180008184(&v7);
  return (unsigned int)v5;
}
