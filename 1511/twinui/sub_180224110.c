/*
 * XREFs of sub_180224110 @ 0x180224110
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800F73B4 @ 0x1800F73B4 (sub_1800F73B4.c)
 *     sub_1800F7408 @ 0x1800F7408 (sub_1800F7408.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180224D48 @ 0x180224D48 (sub_180224D48.c)
 *     sub_180225238 @ 0x180225238 (sub_180225238.c)
 */

__int64 __fastcall sub_180224110(__int64 a1)
{
  int v2; // r14d
  unsigned int i; // esi
  __int64 v4; // rdi
  __int64 v5; // rcx
  unsigned int v7; // [rsp+50h] [rbp+30h] BYREF
  __int64 v8; // [rsp+58h] [rbp+38h] BYREF
  __int64 v9; // [rsp+60h] [rbp+40h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065A090);
  v9 = 0LL;
  sub_1800CA7D0(&v9);
  v2 = sub_1800F73B4(a1 - 72, &v9);
  if ( v2 >= 0 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 24LL))(v9, &v7);
    for ( i = 0; i < v7; ++i )
    {
      v8 = 0LL;
      v4 = v9;
      sub_1800CA7D0(&v8);
      if ( (*(int (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v4 + 32LL))(
             v4,
             i,
             &unk_180608E08,
             &v8) >= 0
        && !(unsigned __int8)sub_180225238(v8, &stru_180620108)
        && !(unsigned __int8)sub_180224D48(v5, v8) )
      {
        sub_1800F7408(a1 - 72, v8, 1);
      }
      sub_1800CA7D0(&v8);
    }
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180659DE0);
  sub_1800CA7D0(&v9);
  return (unsigned int)v2;
}
