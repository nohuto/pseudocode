/*
 * XREFs of sub_180370DA8 @ 0x180370DA8
 * Callers:
 *     sub_18036F5E4 @ 0x18036F5E4 (sub_18036F5E4.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18025D628 @ 0x18025D628 (sub_18025D628.c)
 */

__int64 __fastcall sub_180370DA8(__int64 a1, void *a2, unsigned int a3)
{
  int v6; // ebx
  signed __int32 v7; // eax
  signed __int32 v8; // eax
  LONG lDistanceToMove; // [rsp+48h] [rbp+20h] BYREF

  if ( SetFilePointer(a2, 0, 0LL, 0) == -1 )
  {
    return (unsigned int)sub_1800B1F90();
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(__int64, void *, _QWORD, LONG *))(*(_QWORD *)a1 + 200LL))(
           a1,
           a2,
           a3,
           &lDistanceToMove);
    if ( v6 >= 0 )
    {
      if ( !SetFilePointer(a2, lDistanceToMove, 0LL, 0) )
      {
        v7 = sub_1800B1F90();
        v6 = v7;
        if ( (qword_18075F640 & 0x400) != 0 )
          sub_18025D628(RegHandle, &stru_180659950, lDistanceToMove, v7);
      }
      if ( v6 >= 0 && !SetEndOfFile(a2) )
      {
        v8 = sub_1800B1F90();
        v6 = v8;
        if ( (qword_18075F640 & 0x400) != 0 )
          sub_18025D628(RegHandle, &stru_180659950, lDistanceToMove, v8);
      }
    }
  }
  return (unsigned int)v6;
}
