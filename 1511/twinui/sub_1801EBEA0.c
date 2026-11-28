/*
 * XREFs of sub_1801EBEA0 @ 0x1801EBEA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     sub_1800D330C @ 0x1800D330C (sub_1800D330C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EA6C8 @ 0x1801EA6C8 (sub_1801EA6C8.c)
 */

__int64 __fastcall sub_1801EBEA0(__int64 a1)
{
  int v2; // ebx
  volatile signed __int32 **v3; // rax
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF
  __int64 v6; // [rsp+50h] [rbp+18h] BYREF
  __int64 v7; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0LL;
  sub_180008184(&v5);
  v2 = sub_1800D330C((_QWORD *)(a1 + 80), (__int64)&stru_18061F1E0, &v5);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 104LL))(v5);
    if ( v2 >= 0 )
    {
      v6 = 0LL;
      v3 = (volatile signed __int32 **)sub_180034DFC(&v7, (_QWORD *)(a1 + 112));
      v2 = sub_1801EA6C8(v3, &v6);
      if ( v2 >= 0 )
        v2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 48LL))(v6, *(unsigned int *)(a1 + 72));
      sub_180008184(&v6);
    }
  }
  sub_180008184((__int64 *)(a1 + 88));
  sub_180008184(&v5);
  return (unsigned int)v2;
}
