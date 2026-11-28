/*
 * XREFs of sub_1801357AC @ 0x1801357AC
 * Callers:
 *     sub_1800050D8 @ 0x1800050D8 (sub_1800050D8.c)
 *     sub_180005CE0 @ 0x180005CE0 (sub_180005CE0.c)
 *     sub_180005D80 @ 0x180005D80 (sub_180005D80.c)
 *     sub_180006AC0 @ 0x180006AC0 (sub_180006AC0.c)
 *     sub_180006B34 @ 0x180006B34 (sub_180006B34.c)
 *     sub_180006BEC @ 0x180006BEC (sub_180006BEC.c)
 *     sub_180030230 @ 0x180030230 (sub_180030230.c)
 *     sub_180036424 @ 0x180036424 (sub_180036424.c)
 *     sub_18006A900 @ 0x18006A900 (sub_18006A900.c)
 *     sub_18006B2C0 @ 0x18006B2C0 (sub_18006B2C0.c)
 *     sub_18008B720 @ 0x18008B720 (sub_18008B720.c)
 *     sub_18008D0D0 @ 0x18008D0D0 (sub_18008D0D0.c)
 *     sub_180135830 @ 0x180135830 (sub_180135830.c)
 *     sub_1803F0BA0 @ 0x1803F0BA0 (sub_1803F0BA0.c)
 *     sub_1803F0C50 @ 0x1803F0C50 (sub_1803F0C50.c)
 *     sub_1803F0D00 @ 0x1803F0D00 (sub_1803F0D00.c)
 *     sub_1803FCDE0 @ 0x1803FCDE0 (sub_1803FCDE0.c)
 *     sub_1803FCF60 @ 0x1803FCF60 (sub_1803FCF60.c)
 * Callees:
 *     sub_18002AB60 @ 0x18002AB60 (sub_18002AB60.c)
 *     sub_18002ACB0 @ 0x18002ACB0 (sub_18002ACB0.c)
 *     sub_18002BCF0 @ 0x18002BCF0 (sub_18002BCF0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801357AC(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(volatile signed __int32 *); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL);
    if ( v3 == sub_18002ACB0 )
    {
      return sub_18002ACB0(v1);
    }
    else if ( v3 == sub_18002BCF0 )
    {
      return sub_18002BCF0(v1);
    }
    else if ( v3 == sub_18002AB60 )
    {
      return sub_18002AB60(v1);
    }
    else
    {
      return v3(v1);
    }
  }
  return result;
}
