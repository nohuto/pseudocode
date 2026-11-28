/*
 * XREFs of sub_180280EBC @ 0x180280EBC
 * Callers:
 *     sub_1800F4BD0 @ 0x1800F4BD0 (sub_1800F4BD0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180025784 @ 0x180025784 (sub_180025784.c)
 *     sub_180025ABC @ 0x180025ABC (sub_180025ABC.c)
 *     sub_1800B28F0 @ 0x1800B28F0 (sub_1800B28F0.c)
 *     sub_1800F5E74 @ 0x1800F5E74 (sub_1800F5E74.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801DE9AC @ 0x1801DE9AC (sub_1801DE9AC.c)
 *     sub_1801DEAE8 @ 0x1801DEAE8 (sub_1801DEAE8.c)
 *     sub_1802810E4 @ 0x1802810E4 (sub_1802810E4.c)
 */

void __fastcall sub_180280EBC(__int64 a1, tagPOINT a2, char a3)
{
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  HWND v9; // rcx
  int v10; // eax
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF
  tagPOINT v12; // [rsp+58h] [rbp+10h]

  v12 = a2;
  if ( !*(_BYTE *)(a1 + 144) && !*(_BYTE *)(a1 + 145) )
  {
    if ( *(_QWORD *)(a1 + 96) && sub_1800F5E74(a1) )
      sub_180025784(v5);
    if ( a3 )
    {
      v11 = 0LL;
      if ( (int)sub_1800B28F0((_QWORD ***)(a1 + 8), &v11) >= 0 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 80LL))(v11, a1 + 16);
        sub_1801DE9AC(a1, 0);
      }
      v10 = sub_1801DEAE8(a1, 1);
      sub_180025ABC(a1, v10, v12, 1, 1, a3);
      sub_180008184(&v11);
    }
    else if ( sub_1800F5E74(a1) )
    {
      v9 = *(HWND *)(a1 + 136);
      *(_BYTE *)(a1 + 144) = 1;
      SetCapture(v9);
      *(tagPOINT *)(a1 + 184) = v12;
    }
    else
    {
      *(_BYTE *)(a1 + 147) = 0;
      LOBYTE(v8) = 1;
      sub_1802810E4(v7, v6, v8, 0LL);
    }
  }
}
