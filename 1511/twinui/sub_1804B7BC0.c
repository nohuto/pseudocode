/*
 * XREFs of sub_1804B7BC0 @ 0x1804B7BC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180560BD4 @ 0x180560BD4 (sub_180560BD4.c)
 *     sub_18057ED8C @ 0x18057ED8C (sub_18057ED8C.c)
 */

__int64 __fastcall sub_1804B7BC0(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  int v7; // ebx
  __int64 v9[3]; // [rsp+20h] [rbp-18h] BYREF

  v9[0] = 0LL;
  sub_1800CA7D0(v9);
  v7 = sub_18057ED8C(a2, v9);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9[0] + 32LL))(v9[0], a3);
    if ( a4 )
      *a4 = sub_180560BD4(v9[0]);
  }
  sub_1800CA7D0(v9);
  return (unsigned int)v7;
}
