/*
 * XREFs of sub_1802F802C @ 0x1802F802C
 * Callers:
 *     sub_1802EEA40 @ 0x1802EEA40 (sub_1802EEA40.c)
 *     sub_1802EEAA0 @ 0x1802EEAA0 (sub_1802EEAA0.c)
 *     sub_1802F7024 @ 0x1802F7024 (sub_1802F7024.c)
 *     sub_1802F7BB0 @ 0x1802F7BB0 (sub_1802F7BB0.c)
 *     sub_1802F7F28 @ 0x1802F7F28 (sub_1802F7F28.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802F802C(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned __int64 v3; // r11
  unsigned __int64 v4; // r9
  unsigned int v5; // r10d
  __int64 v6; // rbx
  __int64 v7; // rcx

  v3 = *(_QWORD *)(a1 + 232);
  v4 = 0LL;
  v5 = -2147319765;
  if ( v3 )
  {
    v6 = *(_QWORD *)(a1 + 224);
    do
    {
      v7 = *(_QWORD *)(v6 + 8 * v4);
      if ( *(_DWORD *)(v7 + 8) == a2 )
      {
        *a3 = v7;
        v5 = 0;
      }
      ++v4;
    }
    while ( v4 < v3 );
  }
  return v5;
}
