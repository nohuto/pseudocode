/*
 * XREFs of sub_18046BAA0 @ 0x18046BAA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180456678 @ 0x180456678 (sub_180456678.c)
 *     sub_180470CF0 @ 0x180470CF0 (sub_180470CF0.c)
 */

__int64 __fastcall sub_18046BAA0(__int64 a1, __int64 a2)
{
  unsigned int v4; // esi
  __int64 v5; // r15
  int v8; // [rsp+40h] [rbp+8h] BYREF

  v4 = -2147467259;
  if ( !(unsigned __int8)sub_180456678(*(_DWORD *)(a1 + 60)) )
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 304) + 40LL))(
                           *(_QWORD *)(a1 + 304),
                           a2);
  v5 = *(_QWORD *)(a1 + 64);
  if ( v5 )
  {
    v8 = 0;
    if ( !(*(unsigned int (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v5 + 56LL))(
            v5,
            a2,
            0x10000000LL,
            &v8) )
    {
      sub_180008184((__int64 *)(a1 + 64));
      return (unsigned int)sub_180470CF0(a1 - 528);
    }
  }
  return v4;
}
