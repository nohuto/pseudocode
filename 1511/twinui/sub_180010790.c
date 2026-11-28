/*
 * XREFs of sub_180010790 @ 0x180010790
 * Callers:
 *     sub_180010700 @ 0x180010700 (sub_180010700.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180010790(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // rcx
  __int64 v7; // r9
  __int64 v8; // r10
  __int64 v9; // rcx
  __int64 v10; // r10
  int v11; // esi

  *a3 = 0LL;
  if ( *a2 || a2[1] || a2[2] != 192 || a2[3] != 1174405120 )
  {
    if ( (unsigned int)sub_180095C50(a2, &unk_1805EFBF0) )
    {
      *v5 = a1;
      v11 = 0;
      goto LABEL_9;
    }
    if ( (unsigned int)sub_180095C50(v4, &unk_1805EFC10) || (unsigned int)sub_180095C50(v6, &unk_1805EFC20) )
    {
      *v5 = v8;
    }
    else
    {
      if ( !(unsigned int)sub_180095C50(v9, &unk_1805EFB50) )
      {
        v11 = -2147467262;
LABEL_7:
        if ( v11 >= 0 )
          goto LABEL_10;
        v11 = sub_180117F00(a1 + 104, v7);
LABEL_9:
        if ( v11 < 0 )
          return (unsigned int)v11;
LABEL_10:
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 8LL))(*v5);
        return (unsigned int)v11;
      }
      *v5 = v10 + 8;
    }
    v11 = 0;
    goto LABEL_7;
  }
  *a3 = a1;
  (*(void (__fastcall **)(__int64, _DWORD *, _QWORD *, _DWORD *))(*(_QWORD *)a1 + 8LL))(a1, a2, a3, a2);
  return 0LL;
}
