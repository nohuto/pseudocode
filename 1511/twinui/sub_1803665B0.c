/*
 * XREFs of sub_1803665B0 @ 0x1803665B0
 * Callers:
 *     sub_1801647B0 @ 0x1801647B0 (sub_1801647B0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803665B0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // edi
  _DWORD *v4; // r9
  int v6; // esi
  _DWORD *v7; // rcx

  v3 = 0;
  v4 = a2;
  *a3 = 0LL;
  if ( *a2 || a2[1] || a2[2] != 192 || a2[3] != 1174405120 )
  {
    if ( *a2 == -1796592748 && a2[1] == 1239476684 && a2[2] == 1693384640 && a2[3] == -1873047606 )
    {
      *a3 = a1;
LABEL_11:
      v6 = 0;
      goto LABEL_18;
    }
    if ( sub_180095C50(a2, &dword_1805F6828) )
    {
      *a3 = a1;
      v6 = 0;
    }
    else
    {
      if ( sub_180095C50(v7, dword_1805F9EC0) )
      {
        *a3 = a1 + 24;
        goto LABEL_11;
      }
      v6 = -2147467262;
    }
    if ( v6 < 0 )
      return (unsigned int)v6;
LABEL_18:
    (*(void (__fastcall **)(_QWORD, _DWORD *, _QWORD *, _DWORD *))(*(_QWORD *)*a3 + 8LL))(*a3, a2, a3, v4);
    return (unsigned int)v6;
  }
  *a3 = a1;
  (*(void (__fastcall **)(__int64, _DWORD *, _QWORD *, _DWORD *))(*(_QWORD *)a1 + 8LL))(a1, a2, a3, a2);
  return v3;
}
