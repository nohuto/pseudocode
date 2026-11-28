/*
 * XREFs of sub_18049F32C @ 0x18049F32C
 * Callers:
 *     sub_18049F790 @ 0x18049F790 (sub_18049F790.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18049F32C(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v4; // esi
  _DWORD *v5; // rcx
  _QWORD *v6; // r8
  _DWORD *v7; // rcx
  _QWORD *v8; // r8

  v4 = 0;
  *a3 = 0LL;
  if ( !sub_180095C50(a2, &iid) )
  {
    if ( sub_180095C50(v5, &xmmword_180625120) )
    {
      *v8 = a1;
    }
    else
    {
      if ( !sub_180095C50(v7, &xmmword_1806CF9F0) )
        return (unsigned int)-2147467262;
      *v8 = a1 + 8;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
    return v4;
  }
  *v6 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
