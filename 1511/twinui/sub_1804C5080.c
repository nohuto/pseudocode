/*
 * XREFs of sub_1804C5080 @ 0x1804C5080
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 */

__int64 __fastcall sub_1804C5080(_DWORD *a1, _DWORD *a2, _DWORD *a3)
{
  unsigned int v6; // ebx
  _RTL_CRITICAL_SECTION *v8; // [rsp+30h] [rbp+8h] BYREF

  sub_1800C6098((__int64)(a1 + 24), (__int64)&v8);
  if ( a1[34] == 6 )
  {
    v6 = 0;
    *a2 = a1[35];
    *a3 = a1[36];
  }
  else
  {
    v6 = -2147483634;
  }
  sub_18014542C(&v8);
  return v6;
}
