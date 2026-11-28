/*
 * XREFs of sub_18024F9C8 @ 0x18024F9C8
 * Callers:
 *     sub_180240060 @ 0x180240060 (sub_180240060.c)
 * Callees:
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 *     sub_18024F928 @ 0x18024F928 (sub_18024F928.c)
 */

__int64 __fastcall sub_18024F9C8(RTL_SRWLOCK *a1, const WCHAR *a2, _DWORD *a3)
{
  RTL_SRWLOCK *Ptr; // rcx
  int v7; // ebx
  RTL_SRWLOCK *v8; // rcx
  RTL_SRWLOCK *v10; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0;
  sub_1800D4648(a1 + 7, &v10);
  Ptr = (RTL_SRWLOCK *)a1[8].Ptr;
  if ( !Ptr || (v7 = sub_18024F928(Ptr, a2, a3), v7 < 0) )
  {
    v8 = (RTL_SRWLOCK *)a1[9].Ptr;
    if ( v8 )
      v7 = sub_18024F928(v8, a2, a3);
    else
      v7 = -2147319765;
  }
  sub_180141DD8(&v10);
  return (unsigned int)v7;
}
