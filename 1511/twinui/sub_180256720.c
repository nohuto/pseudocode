/*
 * XREFs of sub_180256720 @ 0x180256720
 * Callers:
 *     sub_18025382C @ 0x18025382C (sub_18025382C.c)
 *     sub_180253AA0 @ 0x180253AA0 (sub_180253AA0.c)
 *     sub_180253D44 @ 0x180253D44 (sub_180253D44.c)
 *     sub_18025413C @ 0x18025413C (sub_18025413C.c)
 *     sub_18025462C @ 0x18025462C (sub_18025462C.c)
 *     sub_1802547BC @ 0x1802547BC (sub_1802547BC.c)
 *     sub_1802549C4 @ 0x1802549C4 (sub_1802549C4.c)
 *     sub_180254CD4 @ 0x180254CD4 (sub_180254CD4.c)
 *     sub_1802550BC @ 0x1802550BC (sub_1802550BC.c)
 *     sub_180255654 @ 0x180255654 (sub_180255654.c)
 *     sub_1802558FC @ 0x1802558FC (sub_1802558FC.c)
 *     sub_18025654C @ 0x18025654C (sub_18025654C.c)
 *     sub_180256DE0 @ 0x180256DE0 (sub_180256DE0.c)
 *     sub_18025703C @ 0x18025703C (sub_18025703C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180256720(
        __int64 a1,
        const WCHAR *a2,
        __int64 (__fastcall ***a3)(_QWORD, void *, __int64 *),
        __int64 a4)
{
  int v6; // ebx
  __int64 v7; // rsi
  HSTRING_HEADER *v8; // rax
  __int64 v10; // [rsp+20h] [rbp-58h] BYREF
  const WCHAR *v11; // [rsp+28h] [rbp-50h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-48h] BYREF

  v11 = a2;
  v10 = 0LL;
  sub_180008184(&v10);
  v6 = (**a3)(a3, &unk_1806AC930, &v10);
  if ( v6 >= 0 )
  {
    v7 = v10;
    v8 = sub_1800AD470(&hstringHeader, &v11);
    v6 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64))(*(_QWORD *)a4 + 56LL))(a4, v8[1].Reserved.Reserved1, v7);
  }
  sub_180008184(&v10);
  return (unsigned int)v6;
}
