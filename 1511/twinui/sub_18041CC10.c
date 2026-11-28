/*
 * XREFs of sub_18041CC10 @ 0x18041CC10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180413270 @ 0x180413270 (sub_180413270.c)
 *     sub_180420414 @ 0x180420414 (sub_180420414.c)
 */

__int64 __fastcall sub_18041CC10(__int64 a1, __int64 a2)
{
  int v4; // esi
  signed __int32 v5; // ecx
  signed __int32 v7[10]; // [rsp+0h] [rbp-28h] BYREF
  signed __int32 v8; // [rsp+40h] [rbp+18h] BYREF
  __int64 v9; // [rsp+48h] [rbp+20h] BYREF

  v4 = sub_180413270(a1);
  if ( v4 >= 0 )
  {
    if ( _InterlockedIncrement((volatile signed __int32 *)(a1 + 12)) == 1 )
    {
      if ( a2 )
        *(_QWORD *)(a1 + 24) = *(_QWORD *)(*(_QWORD *)a2 + 24LL);
      if ( *(_QWORD *)(a1 + 16) != a2 )
      {
        v9 = a2;
        sub_180007414(&v9);
        v9 = *(_QWORD *)(a1 + 16);
        *(_QWORD *)(a1 + 16) = a2;
        sub_180008184(&v9);
      }
      _InterlockedOr(v7, 0);
      sub_180420414(a1);
      v5 = *(_DWORD *)(a1 + 40);
      v8 = -2;
      _InterlockedCompareExchange(&v8, v5, -2);
      if ( (unsigned int)(v8 - 1) <= 3 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 128LL))(a1);
    }
    else
    {
      v4 = -2147483624;
      RoOriginateError(2147483672LL, 0LL);
    }
  }
  return (unsigned int)v4;
}
