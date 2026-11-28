/*
 * XREFs of sub_1805569C0 @ 0x1805569C0
 * Callers:
 *     sub_1805577E0 @ 0x1805577E0 (sub_1805577E0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180557210 @ 0x180557210 (sub_180557210.c)
 */

__int64 __fastcall sub_1805569C0(__int64 a1, _DWORD *a2)
{
  int v4; // esi
  int v5; // ebp
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v4 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)a1 + 104LL))(a1, a2);
  v5 = *a2 - 1;
  if ( v4 < 0 )
    goto LABEL_9;
  do
  {
    if ( v5 < 0 )
      break;
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 112LL))(a1, (unsigned int)v5, &v7);
    if ( v4 >= 0 )
    {
      if ( !(unsigned int)sub_180557210(v7) )
        --*a2;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    --v5;
  }
  while ( v4 >= 0 );
  if ( v4 < 0 )
LABEL_9:
    *a2 = 0;
  return (unsigned int)v4;
}
