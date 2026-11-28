/*
 * XREFs of sub_1802AC330 @ 0x1802AC330
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802ACEB4 @ 0x1802ACEB4 (sub_1802ACEB4.c)
 */

__int64 __fastcall sub_1802AC330(__int64 a1)
{
  _QWORD *v1; // rsi
  int v2; // ebx
  __int64 (__fastcall ***v4)(_QWORD, void *, _QWORD *); // [rsp+30h] [rbp+8h] BYREF

  v1 = (_QWORD *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 16) )
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v1 + 48LL))(*v1);
  sub_180008184((__int64 *)(a1 + 16));
  *v1 = 0LL;
  v4 = 0LL;
  sub_180008184((__int64 *)&v4);
  v2 = sub_1802ACEB4(&v4);
  if ( v2 >= 0 )
    v2 = (**v4)(v4, &unk_1806213F0, v1);
  sub_180008184((__int64 *)&v4);
  if ( v2 >= 0 )
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v1 + 48LL))(*v1);
  return (unsigned int)v2;
}
