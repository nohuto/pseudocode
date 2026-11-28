/*
 * XREFs of sub_18054BE54 @ 0x18054BE54
 * Callers:
 *     sub_18045DEE4 @ 0x18045DEE4 (sub_18045DEE4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18054BE54(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), __int64 *a2)
{
  int v3; // esi
  __int64 v4; // rax
  __int64 v6; // [rsp+50h] [rbp+8h] BYREF
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF

  *(_OWORD *)a2 = xmmword_1805EE448;
  v3 = (**a1)(a1, &stru_180612478, &v6);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v6 + 112LL))(v6, &unk_1806A6F70, a2);
    if ( v3 < 0 )
      goto LABEL_6;
    v4 = *a2;
    if ( !*a2 )
      v4 = a2[1];
    if ( !v4 )
    {
LABEL_6:
      v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)v6 + 24LL))(
             v6,
             0LL,
             &unk_1806A97B0,
             &stru_1806213E0,
             &v7);
      if ( v3 >= 0 )
      {
        v3 = SHCORE_142(v7, a2);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v3;
}
