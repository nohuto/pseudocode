/*
 * XREFs of sub_18004B9E0 @ 0x18004B9E0
 * Callers:
 *     sub_1800041E8 @ 0x1800041E8 (sub_1800041E8.c)
 *     sub_18004B950 @ 0x18004B950 (sub_18004B950.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18004B9E0(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // rcx
  __int64 v9; // r9
  __int64 v10; // r10
  __int64 v11; // rcx
  __int64 v12; // r10
  int v13; // r11d
  int v14; // esi
  int v15; // r11d

  *a3 = 0LL;
  if ( !(unsigned int)sub_180095C50(a2, &iid) )
  {
    if ( (unsigned int)sub_180095C50(v4, &unk_18060C0E0) )
    {
      *v7 = a1;
      v14 = 0;
      goto LABEL_10;
    }
    if ( (unsigned int)sub_180095C50(v6, &unk_18060C0D0) || (unsigned int)sub_180095C50(v8, &unk_18060C110) )
    {
      *v7 = v10;
    }
    else
    {
      if ( !(unsigned int)sub_180095C50(v11, &unk_18060C0F0) )
      {
        v14 = v13;
LABEL_7:
        if ( v14 >= 0 )
          goto LABEL_13;
        if ( (unsigned int)sub_180095C50(v9, &unk_18060C120) )
        {
          v14 = 0;
          *v7 = a1 + 96;
          goto LABEL_13;
        }
        v14 = v15;
LABEL_10:
        if ( v14 < 0 )
          return (unsigned int)v14;
LABEL_13:
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
        return (unsigned int)v14;
      }
      *v7 = v12 + 8;
    }
    v14 = 0;
    goto LABEL_7;
  }
  *v5 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
