/*
 * XREFs of sub_1804C5550 @ 0x1804C5550
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804C5550(__int64 a1)
{
  __int64 v2; // rbx
  int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0LL;
  sub_180008184(&v5);
  v2 = *(_QWORD *)(a1 + 40);
  v6 = v2;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
    v3 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v2 + 24LL))(v2, &stru_180625430, &v5);
    sub_180008184(&v6);
  }
  else
  {
    v5 = 0LL;
    sub_180008184(&v6);
    v3 = -2147024809;
  }
  if ( v3 >= 0 )
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5);
  sub_180008184(&v5);
  return (unsigned int)v3;
}
