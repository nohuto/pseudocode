/*
 * XREFs of sub_18033F560 @ 0x18033F560
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18033F560(__int64 a1, _BYTE *a2)
{
  int v2; // ebp
  unsigned __int64 v3; // rsi
  char v7; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  *a2 = 0;
  v3 = 0LL;
  do
  {
    if ( v3 >= *(_QWORD *)(a1 + 24) )
      break;
    if ( !(*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 16) + 8 * v3) + 104LL))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * v3)) )
    {
      v2 = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)(*(_QWORD *)(a1 + 16) + 8 * v3) + 144LL))(
             *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * v3),
             &v7);
      if ( v2 >= 0 )
      {
        if ( v7 )
          *a2 = 1;
      }
    }
    ++v3;
  }
  while ( v2 >= 0 );
  return (unsigned int)v2;
}
