/*
 * XREFs of sub_1800F9FE0 @ 0x1800F9FE0
 * Callers:
 *     sub_1800F97F4 @ 0x1800F97F4 (sub_1800F97F4.c)
 * Callees:
 *     sub_1800211F0 @ 0x1800211F0 (sub_1800211F0.c)
 *     sub_1800212E0 @ 0x1800212E0 (sub_1800212E0.c)
 *     sub_18009D210 @ 0x18009D210 (sub_18009D210.c)
 *     sub_1800FA170 @ 0x1800FA170 (sub_1800FA170.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800F9FE0(__int64 a1)
{
  __int64 v2; // rdi
  unsigned int v3; // ebp
  __int64 (__fastcall *v4)(_QWORD, _QWORD); // rsi
  __int64 result; // rax
  volatile signed __int32 *v6; // rdi
  __int64 (__fastcall *v7)(volatile signed __int32 *); // rsi

  *(_QWORD *)(a1 + 16) = 0LL;
  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 )
  {
    v3 = *(_DWORD *)(a1 + 24);
    v4 = *(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v2 + 32LL);
    if ( (char *)v4 == (char *)sub_18009D210 )
    {
      result = sub_18009D210(*(_QWORD *)(a1 + 32), v3);
    }
    else if ( (char *)v4 == (char *)sub_1800212E0 )
    {
      result = sub_1800212E0(*(_QWORD *)(a1 + 32));
    }
    else
    {
      result = v4(*(_QWORD *)(a1 + 32), v3);
    }
    v6 = *(volatile signed __int32 **)(a1 + 32);
    if ( v6 )
    {
      *(_QWORD *)(a1 + 32) = 0LL;
      v7 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL);
      if ( (char *)v7 == (char *)sub_1800FA170 )
      {
        result = sub_1800FA170(v6);
      }
      else if ( v7 == sub_1800211F0 )
      {
        result = sub_1800211F0(v6);
      }
      else
      {
        result = v7(v6);
      }
    }
    *(_DWORD *)(a1 + 24) = 0;
  }
  return result;
}
