/*
 * XREFs of sub_1804C8324 @ 0x1804C8324
 * Callers:
 *     sub_1804CB710 @ 0x1804CB710 (sub_1804CB710.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804C9BBC @ 0x1804C9BBC (sub_1804C9BBC.c)
 */

__int64 __fastcall sub_1804C8324(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 *v4; // r8
  _DWORD *v5; // r10
  int v6; // esi
  __int64 *v7; // r8
  _DWORD *v8; // r10
  __int64 v9; // rdi
  __int64 v10; // r10

  *a3 = 0LL;
  if ( !sub_180095C50(a2, &iid) )
  {
    v6 = sub_180096AA0(a1, v5, v4);
    if ( v6 < 0 )
    {
      v9 = a1 + 24;
      if ( sub_180095C50(v8, &stru_180625368) )
      {
        *v7 = v9;
        v6 = 0;
      }
      else
      {
        v6 = sub_1804C9BBC(v9 + 8, v10);
        if ( v6 < 0 )
          return (unsigned int)v6;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)v6;
  }
  *v4 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
