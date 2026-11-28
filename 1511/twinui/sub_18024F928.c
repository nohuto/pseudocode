/*
 * XREFs of sub_18024F928 @ 0x18024F928
 * Callers:
 *     sub_18024F9C8 @ 0x18024F9C8 (sub_18024F9C8.c)
 * Callees:
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 */

__int64 __fastcall sub_18024F928(RTL_SRWLOCK *a1, const WCHAR *a2, _DWORD *a3)
{
  unsigned int v5; // ebx
  __int64 v7; // rdi
  RTL_SRWLOCK *v9; // [rsp+50h] [rbp+8h] BYREF

  v5 = 0;
  *a3 = 0;
  sub_1800D4648(a1 + 7, &v9);
  v7 = 0LL;
  if ( a1[15].Ptr )
  {
    while ( CompareStringOrdinal(*((LPCWCH *)a1[14].Ptr + v7), -1, a2, -1, 1) != 2 )
    {
      if ( (PVOID)++v7 >= a1[15].Ptr )
        goto LABEL_4;
    }
    *a3 = *((_BYTE *)a1[9].Ptr + v7) != 0;
  }
  else
  {
LABEL_4:
    v5 = -2147319765;
  }
  sub_180141DD8(&v9);
  return v5;
}
