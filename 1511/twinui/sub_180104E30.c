/*
 * XREFs of sub_180104E30 @ 0x180104E30
 * Callers:
 *     sub_180104594 @ 0x180104594 (sub_180104594.c)
 *     sub_180165D20 @ 0x180165D20 (sub_180165D20.c)
 * Callees:
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180104E30(__int64 a1, _DWORD *a2, __int64 *a3)
{
  unsigned int v3; // edi
  _DWORD *v5; // rdx
  __int64 v6; // rcx
  int v7; // esi
  _QWORD *v8; // r8

  v3 = 0;
  *a3 = 0LL;
  if ( *a2 || a2[1] || a2[2] != 192 || a2[3] != 1174405120 )
  {
    v7 = sub_180096AA0(a1, a2, a3);
    if ( v7 < 0 )
    {
      if ( *v5 != -39384889 || v5[1] != 1326568425 || v5[2] != 1297996700 || v5[3] != -1831120208 )
        return (unsigned int)-2147467262;
      v7 = 0;
      *v8 = v6 + 24;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
    return (unsigned int)v7;
  }
  *a3 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return v3;
}
