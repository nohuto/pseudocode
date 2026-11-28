/*
 * XREFs of sub_1800F6D30 @ 0x1800F6D30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800F6520 @ 0x1800F6520 (sub_1800F6520.c)
 *     sub_1800F6F70 @ 0x1800F6F70 (sub_1800F6F70.c)
 *     sub_18014819C @ 0x18014819C (sub_18014819C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800F6D30(_QWORD *a1, unsigned __int64 a2, HWND a3)
{
  HWND v3; // rax
  int v5; // edx
  int v6; // edx
  int v7; // edx
  unsigned __int64 v8; // rbp
  __int64 v9; // rsi
  __int64 (__fastcall *v10)(__int64, int, HWND); // r15
  _QWORD *v12; // rcx
  HWND i; // [rsp+70h] [rbp+18h]

  v3 = a3;
  if ( a2 > 0x8004 )
    return 0LL;
  v5 = a2 - 4;
  if ( !v5 )
  {
    sub_18014819C(a1 - 10, a3, 0LL);
    return 0LL;
  }
  v6 = v5 - 49;
  if ( !v6 )
  {
    v12 = a1 - 10;
    LOBYTE(a3) = 1;
LABEL_14:
    sub_1800F6F70(v12, v3, a3);
    return 0LL;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v12 = a1 - 10;
    a3 = 0LL;
    goto LABEL_14;
  }
  if ( v7 == 32718 )
  {
    a1[2] = a3;
    v8 = 0LL;
    for ( i = a3; v8 < a1[9]; ++v8 )
    {
      v9 = *(_QWORD *)(a1[8] + 8 * v8);
      if ( v9 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
        v10 = *(__int64 (__fastcall **)(__int64, int, HWND))(*(_QWORD *)v9 + 24LL);
        if ( v10 == sub_1800F6520 )
          sub_1800F6520(v9, 3, i);
        else
          v10(v9, 3, i);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
  }
  return 0LL;
}
