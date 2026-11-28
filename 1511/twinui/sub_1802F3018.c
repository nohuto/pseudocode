/*
 * XREFs of sub_1802F3018 @ 0x1802F3018
 * Callers:
 *     sub_1802F3270 @ 0x1802F3270 (sub_1802F3270.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802F3018(__int64 a1, __int64 a2, int a3)
{
  int v3; // r8d
  __int64 result; // rax

  if ( a3 )
  {
    v3 = a3 - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
        return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 40) + 48LL) + 88LL))(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 48LL));
    }
    else
    {
      result = *(_QWORD *)(a1 + 40);
      *(_BYTE *)(result + 110) = 1;
    }
  }
  else
  {
    result = *(_QWORD *)(a1 + 40);
    *(_BYTE *)(result + 109) = 1;
  }
  return result;
}
