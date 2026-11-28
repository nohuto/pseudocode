/*
 * XREFs of sub_180364070 @ 0x180364070
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005ACD8 @ 0x18005ACD8 (sub_18005ACD8.c)
 */

__int64 __fastcall sub_180364070(__int64 a1, _QWORD *a2)
{
  LPCWSTR *v2; // rcx
  unsigned int v3; // r8d
  LPWSTR *v4; // r9

  *a2 = 0LL;
  if ( !(unsigned __int8)sub_18005ACD8((_QWORD *)(a1 + 128)) )
    return (unsigned int)SHStrDupW(*v2, v4);
  return v3;
}
