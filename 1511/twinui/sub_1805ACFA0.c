/*
 * XREFs of sub_1805ACFA0 @ 0x1805ACFA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1805AC65C @ 0x1805AC65C (sub_1805AC65C.c)
 */

__int64 __fastcall sub_1805ACFA0(__int64 a1)
{
  BOOL v2; // edx
  unsigned int v3; // ebx
  __int64 v4; // rax
  __int64 result; // rax
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = 0;
  if ( !*(_QWORD *)(a1 + 176) )
    goto LABEL_9;
  v6[1] = a1;
  v2 = 1;
  v6[0] = &v7;
  if ( *(_QWORD *)(a1 + 104) )
  {
    v3 = 0;
    do
    {
      if ( v3 >= *(_DWORD *)(a1 + 92) )
        break;
      v4 = *(_QWORD *)(a1 + 104);
      if ( *(_DWORD *)(v4 + 24LL * v3) == 1 )
        v2 = sub_1805AC65C((__int64)v6, v4 + 8 + 24LL * v3, (_QWORD *)(v4 + 16 + 24LL * v3));
      ++v3;
    }
    while ( v2 );
  }
  sub_1801E312C(a1 + 168);
  result = (unsigned int)v7;
  if ( v7 >= 0 )
  {
LABEL_9:
    result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 96LL))(*(_QWORD *)(a1 + 64));
    if ( (_DWORD)result == -2147483638 )
      return 0LL;
  }
  return result;
}
