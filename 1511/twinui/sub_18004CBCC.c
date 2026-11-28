/*
 * XREFs of sub_18004CBCC @ 0x18004CBCC
 * Callers:
 *     sub_18004C938 @ 0x18004C938 (sub_18004C938.c)
 *     sub_18004CBC0 @ 0x18004CBC0 (sub_18004CBC0.c)
 *     sub_1802CE260 @ 0x1802CE260 (sub_1802CE260.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18004CBCC(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // rcx
  __int64 v7; // r10
  __int64 v8; // rcx
  __int64 v9; // r10
  int v10; // esi
  __int64 v12; // r10

  *a3 = 0LL;
  if ( *a2 || a2[1] || a2[2] != 192 || a2[3] != 1174405120 )
  {
    if ( (unsigned int)sub_180095C50(a2, &unk_18060DB50) )
    {
      *v5 = a1;
    }
    else
    {
      if ( !(unsigned int)sub_180095C50(v4, &stru_18060DB60) )
      {
        if ( (unsigned int)sub_180095C50(v6, &stru_18060DB70) )
        {
          *v5 = v9;
        }
        else
        {
          if ( !(unsigned int)sub_180095C50(v8, &unk_180600C80) )
          {
            v10 = -2147467262;
LABEL_7:
            if ( v10 < 0 )
              return (unsigned int)v10;
LABEL_11:
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 8LL))(*v5);
            return (unsigned int)v10;
          }
          *v5 = v12 + 8;
        }
        v10 = 0;
        goto LABEL_7;
      }
      *v5 = v7;
    }
    v10 = 0;
    goto LABEL_11;
  }
  *a3 = a1;
  (*(void (__fastcall **)(__int64, _DWORD *, _QWORD *, _DWORD *))(*(_QWORD *)a1 + 8LL))(a1, a2, a3, a2);
  return 0LL;
}
