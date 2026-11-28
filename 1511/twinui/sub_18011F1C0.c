/*
 * XREFs of sub_18011F1C0 @ 0x18011F1C0
 * Callers:
 *     sub_1800EE320 @ 0x1800EE320 (sub_1800EE320.c)
 *     sub_1800F0270 @ 0x1800F0270 (sub_1800F0270.c)
 *     sub_1800F0978 @ 0x1800F0978 (sub_1800F0978.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 *__fastcall sub_18011F1C0(__int64 *a1, __int64 *a2, __int64 *a3)
{
  __int64 v4; // rsi
  __int64 v6; // rcx
  __int64 v7; // r8
  _QWORD *v8; // rdx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+28h] [rbp-20h] BYREF
  __int64 v12; // [rsp+30h] [rbp-18h]

  v4 = *a2;
  v10 = v4;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  v6 = a3[1];
  v7 = *a3;
  if ( v6 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
    v4 = v10;
  }
  v12 = v6;
  v11 = v7;
  *a1 = 0LL;
  if ( a1 != &v10 )
  {
    *a1 = v4;
    v10 = 0LL;
  }
  v8 = a1 + 1;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( a1 + 1 != &v11 )
  {
    a1[2] = v6;
    v6 = 0LL;
    *v8 = v7;
    v12 = 0LL;
    v11 = 0LL;
  }
  if ( v6 )
    sub_18011F294(v6, v8);
  sub_180008184(&v10);
  return a1;
}
