/*
 * XREFs of sub_18054E0A0 @ 0x18054E0A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180548E90 @ 0x180548E90 (sub_180548E90.c)
 */

__int64 __fastcall sub_18054E0A0(__int64 a1, _QWORD *a2, __int64 a3, _QWORD *a4)
{
  __int64 v6; // rax
  unsigned int v7; // esi
  __int64 v8; // rax
  __int64 v9; // rbx

  *a4 = 0LL;
  v6 = *a2 - 0x45A75FD249B36D57LL;
  v7 = -2147467262;
  if ( *a2 == 0x45A75FD249B36D57LL )
    v6 = a2[1] - 0x477A578D02061B98LL;
  if ( !v6 )
  {
    v8 = sub_180548E90(a1);
    v9 = v8;
    if ( v8 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
      v7 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v9)(v9, a3, a4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return v7;
}
