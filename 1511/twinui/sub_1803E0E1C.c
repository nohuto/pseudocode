/*
 * XREFs of sub_1803E0E1C @ 0x1803E0E1C
 * Callers:
 *     sub_1803E4544 @ 0x1803E4544 (sub_1803E4544.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803E0E1C(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v5; // rdi
  __int64 i; // rbx
  __int64 v8; // [rsp+50h] [rbp+18h]

  v8 = a3;
  v3 = a3;
  v5 = a1;
  try
  {
    if ( a1 != a2 )
    {
      do
      {
        if ( v3 )
        {
          *(_QWORD *)v3 = *(_QWORD *)v5;
          sub_180007414((_QWORD *)v3);
          *(_DWORD *)(v3 + 8) = *(_DWORD *)(v5 + 8);
          *(_QWORD *)(v3 + 16) = *(_QWORD *)(v5 + 16);
        }
        v3 += 24LL;
        v8 = v3;
        v5 += 24LL;
      }
      while ( v5 != a2 );
    }
  }
  catch ( ... )
  {
    for ( i = a3; i != v8; i += 24LL )
      sub_1803E1098(i);
    throw;
  }
  return v3;
}
