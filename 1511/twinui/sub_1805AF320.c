/*
 * XREFs of sub_1805AF320 @ 0x1805AF320
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805AC220 @ 0x1805AC220 (sub_1805AC220.c)
 */

__int64 __fastcall sub_1805AF320(__int64 a1)
{
  bool v2; // zf
  __int64 v3; // rdx
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 result; // rax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  *(_BYTE *)(a1 + 208) = 1;
  v2 = *(_QWORD *)(a1 + 256) == 0LL;
  v3 = 1LL;
  v7 = a1;
  if ( !v2 )
  {
    v4 = 0LL;
    do
    {
      if ( (unsigned int)v4 >= *(_DWORD *)(a1 + 244) )
        break;
      v5 = *(_QWORD *)(a1 + 256);
      if ( *(_DWORD *)(v5 + 12 * v4) == 1 )
        v3 = (unsigned int)sub_1805AC220(&v7, (unsigned int *)(v5 + 4 + 12 * v4), (unsigned int *)(v5 + 8 + 12 * v4));
      v4 = (unsigned int)(v4 + 1);
    }
    while ( (_DWORD)v3 );
  }
  result = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 48) + 248LL))(*(_QWORD *)(a1 + 48), v3);
  *(_BYTE *)(a1 + 208) = 0;
  return result;
}
