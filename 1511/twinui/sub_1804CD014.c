/*
 * XREFs of sub_1804CD014 @ 0x1804CD014
 * Callers:
 *     sub_1804CD0A0 @ 0x1804CD0A0 (sub_1804CD0A0.c)
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     sub_1804CE4DC @ 0x1804CE4DC (sub_1804CE4DC.c)
 */

__int64 __fastcall sub_1804CD014(__int64 a1)
{
  unsigned int v2; // edi
  __int64 v3; // rcx
  __int64 v4; // rdx
  _RTL_CRITICAL_SECTION *v6; // [rsp+40h] [rbp+8h] BYREF

  sub_1800C6098(a1 + 272, (__int64)&v6);
  v2 = 0;
  if ( *(_QWORD *)(a1 + 248) )
  {
    v3 = 0LL;
    do
    {
      v4 = *(_QWORD *)(*(_QWORD *)(a1 + 240) + 8 * v3);
      if ( v4 && *(_DWORD *)(v4 + 72) != 1 )
      {
        *(_DWORD *)(v4 + 72) = 3;
        sub_1804CE4DC(a1, *(_QWORD *)v4, 0LL, 3LL, 0);
      }
      v3 = ++v2;
    }
    while ( (unsigned __int64)v2 < *(_QWORD *)(a1 + 248) );
  }
  sub_18014542C(&v6);
  return 0LL;
}
