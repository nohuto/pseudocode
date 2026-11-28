/*
 * XREFs of sub_18013EBF4 @ 0x18013EBF4
 * Callers:
 *     sub_180005168 @ 0x180005168 (sub_180005168.c)
 *     sub_180005774 @ 0x180005774 (sub_180005774.c)
 *     sub_180028980 @ 0x180028980 (sub_180028980.c)
 *     sub_180028A70 @ 0x180028A70 (sub_180028A70.c)
 *     sub_180028B00 @ 0x180028B00 (sub_180028B00.c)
 *     sub_180028B98 @ 0x180028B98 (sub_180028B98.c)
 *     sub_180028C70 @ 0x180028C70 (sub_180028C70.c)
 *     sub_180062F30 @ 0x180062F30 (sub_180062F30.c)
 *     sub_180063A50 @ 0x180063A50 (sub_180063A50.c)
 *     sub_1803E8818 @ 0x1803E8818 (sub_1803E8818.c)
 * Callees:
 *     sub_18002AB60 @ 0x18002AB60 (sub_18002AB60.c)
 *     sub_18002ACB0 @ 0x18002ACB0 (sub_18002ACB0.c)
 *     sub_18002BC20 @ 0x18002BC20 (sub_18002BC20.c)
 *     sub_18002BCF0 @ 0x18002BCF0 (sub_18002BCF0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18013EBF4(volatile signed __int32 **a1)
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
    if ( v3 == sub_18002BCF0 )
    {
      return sub_18002BCF0(v1);
    }
    else if ( v3 == sub_18002BC20 )
    {
      return sub_18002BC20(v1);
    }
    else if ( v3 == sub_18002ACB0 )
    {
      return sub_18002ACB0(v1);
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
