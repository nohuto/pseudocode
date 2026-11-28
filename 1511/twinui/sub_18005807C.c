/*
 * XREFs of sub_18005807C @ 0x18005807C
 * Callers:
 *     sub_180058198 @ 0x180058198 (sub_180058198.c)
 * Callees:
 *     sub_18005832C @ 0x18005832C (sub_18005832C.c)
 *     sub_180058370 @ 0x180058370 (sub_180058370.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18005807C(__int64 a1)
{
  int v1; // ebx
  __int64 v3; // rsi
  __int64 (*v4)(void); // rbx
  int v5; // eax
  unsigned int v7; // esi
  __int64 (__fastcall *v8)(_QWORD); // rcx

  v1 = 0;
  v3 = 0LL;
  do
  {
    if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 32) )
      break;
    v4 = *(__int64 (**)(void))(*(_QWORD *)(a1 + 24) + 8 * v3);
    v5 = v4 == sub_180058370
       ? sub_180058370()
       : ((__int64 (__fastcall *)(_QWORD))v4)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8 * v3));
    v3 = (unsigned int)(v3 + 1);
    v1 = v5;
  }
  while ( v5 >= 0 );
  if ( v1 >= 0 && *(_QWORD *)(a1 + 48) )
  {
    v7 = 0;
    do
    {
      if ( v7 >= *(_DWORD *)(a1 + 56) )
        break;
      v8 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 48) + 16LL * v7);
      v1 = v8(v8);
      if ( v1 < 0 )
        sub_18005832C(a1, v7);
      ++v7;
    }
    while ( v1 >= 0 );
  }
  return (unsigned int)v1;
}
