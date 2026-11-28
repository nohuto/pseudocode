/*
 * XREFs of sub_1804A9774 @ 0x1804A9774
 * Callers:
 *     sub_1804A9B70 @ 0x1804A9B70 (sub_1804A9B70.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804A9774(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 *v4; // r8
  _DWORD *v5; // r10
  int v6; // esi
  _QWORD *v7; // r8
  _DWORD *v8; // r10

  *a3 = 0LL;
  if ( !sub_180095C50(a2, &iid) )
  {
    v6 = sub_180096AA0(a1, v5, v4);
    if ( v6 < 0 )
    {
      if ( !sub_180095C50(v8, &stru_180625148) )
        return (unsigned int)-2147467262;
      v6 = 0;
      *v7 = a1 + 24;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)v6;
  }
  *v4 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
