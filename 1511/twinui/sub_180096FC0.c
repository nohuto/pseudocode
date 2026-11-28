/*
 * XREFs of sub_180096FC0 @ 0x180096FC0
 * Callers:
 *     sub_18012B858 @ 0x18012B858 (sub_18012B858.c)
 *     sub_1801603A0 @ 0x1801603A0 (sub_1801603A0.c)
 *     sub_1801603B0 @ 0x1801603B0 (sub_1801603B0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180096FC0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v4; // ebx
  _DWORD *v5; // rcx
  __int64 *v6; // r8
  _DWORD *v7; // rcx
  __int64 *v8; // r8
  __int64 (__fastcall *v9)(__int64); // rsi
  __int64 v11; // rsi
  _DWORD *v12; // rcx

  v4 = 0;
  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v6 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return v4;
  }
  if ( sub_180095C50(v5, dword_1805EECC0) )
  {
    *v8 = a1;
  }
  else
  {
    v11 = a1 + 16;
    if ( sub_180095C50(v7, dword_1805EE458) )
    {
      *v8 = v11;
      goto LABEL_5;
    }
    if ( sub_180095C50(v12, dword_1806B1248) )
      *v8 = v11 + 8;
    else
      v4 = -2147467262;
  }
  if ( (v4 & 0x80000000) != 0 )
    return v4;
LABEL_5:
  v9 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v8 + 8LL);
  if ( v9 == sub_180096DC0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*v8 + 572));
    return v4;
  }
  v9(*v8);
  return v4;
}
