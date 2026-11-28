/*
 * XREFs of sub_180501730 @ 0x180501730
 * Callers:
 *     sub_180502E00 @ 0x180502E00 (sub_180502E00.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180413270 @ 0x180413270 (sub_180413270.c)
 *     sub_180420414 @ 0x180420414 (sub_180420414.c)
 *     sub_1804FDF10 @ 0x1804FDF10 (sub_1804FDF10.c)
 */

__int64 __fastcall sub_180501730(__int64 a1, IUnknown *a2)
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
      v4 = sub_1804FDF10((__int64 *)(a1 + 88), a2);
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
