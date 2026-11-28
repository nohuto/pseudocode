/*
 * XREFs of sub_1800970C0 @ 0x1800970C0
 * Callers:
 *     sub_18015D5A0 @ 0x18015D5A0 (sub_18015D5A0.c)
 *     sub_18015D5B0 @ 0x18015D5B0 (sub_18015D5B0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800970C0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _QWORD *v4; // r8
  __int64 v5; // r9
  int v6; // ebx
  _QWORD *v7; // r8
  _DWORD *v8; // r9
  __int64 v9; // rdi
  _DWORD *v10; // rcx

  *a3 = 0LL;
  if ( !sub_180095C50(a2, &iid) )
  {
    v6 = sub_180117F00(a1, v5);
    if ( v6 < 0 )
    {
      v9 = a1 + 16;
      if ( sub_180095C50(v8, dword_1805EECB0) )
      {
        *v7 = v9;
        v6 = 0;
      }
      else
      {
        if ( sub_180095C50(v10, &dword_1805EECA0) )
        {
          v6 = 0;
          *v7 = v9 + 8;
        }
        else
        {
          v6 = -2147467262;
        }
        if ( v6 < 0 )
          return (unsigned int)v6;
      }
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)v6;
  }
  *v4 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
