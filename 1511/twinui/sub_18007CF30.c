/*
 * XREFs of sub_18007CF30 @ 0x18007CF30
 * Callers:
 *     sub_180031334 @ 0x180031334 (sub_180031334.c)
 *     sub_1800313C8 @ 0x1800313C8 (sub_1800313C8.c)
 *     sub_180079BC0 @ 0x180079BC0 (sub_180079BC0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18007CF30(__int64 a1, int a2, int a3, _QWORD *a4, _QWORD *a5)
{
  __int64 v6; // r10
  unsigned __int64 v7; // r11
  _QWORD *i; // rax
  _DWORD *v9; // rdx
  __int64 result; // rax
  _DWORD *v11; // rcx

  *a4 = 0LL;
  v6 = 0LL;
  *a5 = 0LL;
  v7 = *(_QWORD *)(a1 + 56);
  if ( !v7 )
    return 2147943568LL;
  for ( i = *(_QWORD **)(a1 + 48); ; ++i )
  {
    v9 = (_DWORD *)*i;
    if ( *(_DWORD *)*i == a2 )
    {
      v11 = (_DWORD *)*((_QWORD *)v9 + 1);
      if ( *v11 == a3 )
        break;
    }
    if ( ++v6 >= v7 )
      return 2147943568LL;
  }
  *a4 = v11;
  result = 0LL;
  *a5 = *((_QWORD *)v9 + 2);
  return result;
}
