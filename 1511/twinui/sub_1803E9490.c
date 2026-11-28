/*
 * XREFs of sub_1803E9490 @ 0x1803E9490
 * Callers:
 *     <none>
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803E9274 @ 0x1803E9274 (sub_1803E9274.c)
 */

__int64 __fastcall sub_1803E9490(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 v3; // rdi
  __int64 *v5; // r8
  _DWORD *v6; // r9
  int v7; // esi
  _QWORD *v8; // r8
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *(_QWORD *)(a1 + 16);
  if ( !v3 )
    return 2147943568LL;
  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v5 = v3;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
    v7 = 0;
  }
  else
  {
    v7 = sub_1803E9274(v3, v6);
    if ( v7 >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
  }
  if ( v7 < 0 )
    sub_1800E45D0((int)retaddr, 32, (int)"shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h", v7);
  return (unsigned int)v7;
}
