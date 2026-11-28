/*
 * XREFs of sub_180511B10 @ 0x180511B10
 * Callers:
 *     sub_18051204C @ 0x18051204C (sub_18051204C.c)
 *     sub_180512B80 @ 0x180512B80 (sub_180512B80.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801DF1A4 @ 0x1801DF1A4 (sub_1801DF1A4.c)
 */

__int64 __fastcall sub_180511B10(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 *v4; // r8
  _DWORD *v5; // r9
  int v6; // esi
  __int64 *v7; // r8
  _DWORD *v8; // r9
  __int64 v9; // rdi
  _DWORD *v10; // rcx
  __int64 v11; // rdi
  _DWORD *v12; // r9

  *a3 = 0LL;
  if ( !sub_180095C50(a2, &iid) )
  {
    v6 = sub_180117F00(a1, v5, v4);
    if ( v6 < 0 )
    {
      v9 = a1 + 16;
      if ( sub_180095C50(v8, dword_180625CD0) )
      {
        *v7 = v9;
        v6 = 0;
      }
      else
      {
        v11 = v9 + 8;
        if ( sub_180095C50(v10, dword_1806D4410) )
        {
          *v7 = v11;
          v6 = 0;
        }
        else
        {
          v6 = sub_1801DF1A4(v11 + 8, v12);
        }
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
