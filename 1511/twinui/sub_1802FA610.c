/*
 * XREFs of sub_1802FA610 @ 0x1802FA610
 * Callers:
 *     sub_1802F72D0 @ 0x1802F72D0 (sub_1802F72D0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805C9B7C @ 0x1805C9B7C (sub_1805C9B7C.c)
 */

__int64 __fastcall sub_1802FA610(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  int v4; // eax
  unsigned __int64 v5; // rdi
  int v6; // ebx
  __int64 v7; // rdx
  int v8; // ebp
  _DWORD *v9; // rdx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 v12; // [rsp+28h] [rbp-20h]
  __int64 v13; // [rsp+30h] [rbp-18h]
  __int64 v14; // [rsp+38h] [rbp-10h]

  v2 = *(_QWORD *)(a1 + 72);
  pv = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v2 + 56LL))(v2, &pv);
  v5 = 0LL;
  v6 = v4;
  while ( v5 < v12 )
  {
    if ( v6 < 0 )
      break;
    v6 = 0;
    v7 = a2[1];
    v8 = *(_DWORD *)(*((_QWORD *)pv + v5) + 40LL);
    if ( v7 == a2[3] )
    {
      v6 = sub_1805C9B7C(a2, v7 + 1);
      if ( v6 < 0 )
        continue;
    }
    v9 = (_DWORD *)(*a2 + 4 * a2[1]++);
    if ( v9 )
      *v9 = v8;
    ++v5;
  }
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)v6;
}
