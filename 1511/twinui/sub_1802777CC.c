/*
 * XREFs of sub_1802777CC @ 0x1802777CC
 * Callers:
 *     sub_1802785D0 @ 0x1802785D0 (sub_1802785D0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_1802777CC(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r9
  _DWORD *v5; // r11
  __int64 result; // rax
  _DWORD *v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // r10
  _QWORD *v10; // r8
  __int64 v11; // r10
  _QWORD *v12; // r8
  __int64 v13; // r9

  if ( sub_180095C50(a2, dword_1805EECC0) )
  {
    *v3 = v4;
LABEL_3:
    result = 0LL;
    goto LABEL_9;
  }
  if ( sub_180095C50(v2, dword_1805EE458) )
  {
    *v8 = v9;
    return 0LL;
  }
  if ( sub_180095C50(v7, dword_1806B1248) )
  {
    *v10 = v11 + 8;
    goto LABEL_3;
  }
  result = 2147500034LL;
LABEL_9:
  if ( (int)result >= 0 )
    return result;
  if ( sub_180095C50(v5, dword_1806B1228) )
  {
    *v12 = v13 + 568;
    return 0LL;
  }
  return 2147500034LL;
}
