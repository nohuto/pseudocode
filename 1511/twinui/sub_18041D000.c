/*
 * XREFs of sub_18041D000 @ 0x18041D000
 * Callers:
 *     sub_1804228F0 @ 0x1804228F0 (sub_1804228F0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180406C70 @ 0x180406C70 (sub_180406C70.c)
 *     sub_180413270 @ 0x180413270 (sub_180413270.c)
 *     sub_180420414 @ 0x180420414 (sub_180420414.c)
 */

__int64 __fastcall sub_18041D000(__int64 a1, IUnknown *a2)
{
  int v4; // esi
  signed __int32 v5; // ecx
  signed __int32 v7[10]; // [rsp+0h] [rbp-28h] BYREF
  signed __int32 v8; // [rsp+40h] [rbp+18h] BYREF

  v4 = sub_180413270(a1);
  if ( v4 >= 0 )
  {
    if ( _InterlockedIncrement((volatile signed __int32 *)(a1 + 12)) == 1 )
    {
      v4 = sub_180406C70((__int64 *)(a1 + 88), a2);
      if ( v4 >= 0 )
      {
        sub_180420414(a1);
        if ( a2 )
          *(_QWORD *)(a1 + 96) = a2->__vftable[1].QueryInterface;
        _InterlockedOr(v7, 0);
        v5 = *(_DWORD *)(a1 + 40);
        v8 = -2;
        _InterlockedCompareExchange(&v8, v5, -2);
        if ( (unsigned int)(v8 - 1) <= 3 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 128LL))(a1);
      }
    }
    else
    {
      return (unsigned int)-2147483624;
    }
  }
  return (unsigned int)v4;
}
