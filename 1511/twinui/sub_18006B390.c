/*
 * XREFs of sub_18006B390 @ 0x18006B390
 * Callers:
 *     sub_180060D10 @ 0x180060D10 (sub_180060D10.c)
 *     sub_18006B390 @ 0x18006B390 (sub_18006B390.c)
 *     sub_18008F830 @ 0x18008F830 (sub_18008F830.c)
 * Callees:
 *     sub_180060D50 @ 0x180060D50 (sub_180060D50.c)
 *     sub_180064250 @ 0x180064250 (sub_180064250.c)
 *     sub_18006B390 @ 0x18006B390 (sub_18006B390.c)
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 *     sub_18008F830 @ 0x18008F830 (sub_18008F830.c)
 *     sub_18008FC80 @ 0x18008FC80 (sub_18008FC80.c)
 *     sub_1800906D0 @ 0x1800906D0 (sub_1800906D0.c)
 *     sub_180090A10 @ 0x180090A10 (sub_180090A10.c)
 *     sub_180090BC0 @ 0x180090BC0 (sub_180090BC0.c)
 *     sub_1800964C0 @ 0x1800964C0 (sub_1800964C0.c)
 *     sub_180141DA0 @ 0x180141DA0 (sub_180141DA0.c)
 *     sub_180145D10 @ 0x180145D10 (sub_180145D10.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18006B390(_QWORD *a1)
{
  __int64 i; // rbp
  volatile signed __int32 *v3; // rbx
  __int64 (__fastcall *v4)(__int64); // rdi
  void (__fastcall *v5)(volatile signed __int32 *); // rdi
  __int64 v6; // r8
  __int64 (__fastcall *v7)(_QWORD *, __int64, __int64); // rdi
  __int64 (__fastcall *v8)(volatile signed __int32 *); // rdi
  __int64 result; // rax

  for ( i = a1[2]; i; --i )
  {
    v3 = *(volatile signed __int32 **)(a1[1] + 8 * i - 8);
    if ( v3 )
    {
      v4 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL);
      if ( v4 == sub_1800642E0 )
      {
        _InterlockedIncrement(v3 + 67);
      }
      else if ( v4 == sub_180141DA0 )
      {
        sub_180141DA0(*(_QWORD *)(a1[1] + 8 * i - 8));
      }
      else if ( v4 == sub_180145D10 )
      {
        sub_180145D10(*(_QWORD *)(a1[1] + 8 * i - 8));
      }
      else
      {
        v4(*(_QWORD *)(a1[1] + 8 * i - 8));
      }
    }
    v5 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 80LL);
    if ( (char *)v5 == (char *)sub_18006B390 )
    {
      sub_18006B390(v3);
    }
    else if ( (char *)v5 == (char *)sub_18008F830 )
    {
      sub_18008F830(v3);
    }
    else
    {
      v5(v3);
    }
    v7 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64))(*a1 + 72LL);
    if ( (char *)v7 == (char *)sub_18006B590 )
    {
      LOBYTE(v6) = i == 1;
      sub_18006B590(a1, v3, v6);
    }
    else if ( (char *)v7 == (char *)sub_18008FC80 )
    {
      LOBYTE(v6) = i == 1;
      sub_18008FC80(a1, v3, v6);
    }
    else
    {
      LOBYTE(v6) = i == 1;
      if ( v7 == sub_180060D50 )
        sub_180060D50(a1, (__int64)v3, v6);
      else
        v7(a1, (__int64)v3, v6);
    }
    v8 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL);
    if ( (char *)v8 == (char *)sub_1800906D0 )
    {
      result = sub_1800906D0(v3);
    }
    else if ( (char *)v8 == (char *)sub_1800964C0 )
    {
      result = sub_1800964C0(v3);
    }
    else if ( v8 == sub_180064250 )
    {
      result = sub_180064250(v3);
    }
    else if ( (char *)v8 == (char *)sub_180090BC0 )
    {
      result = sub_180090BC0(v3);
    }
    else if ( (char *)v8 == (char *)sub_180090A10 )
    {
      result = sub_180090A10(v3);
    }
    else
    {
      result = v8(v3);
    }
  }
  return result;
}
