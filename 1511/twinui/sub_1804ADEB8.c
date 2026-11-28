/*
 * XREFs of sub_1804ADEB8 @ 0x1804ADEB8
 * Callers:
 *     sub_1804ADB30 @ 0x1804ADB30 (sub_1804ADB30.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804AE374 @ 0x1804AE374 (sub_1804AE374.c)
 */

__int64 __fastcall sub_1804ADEB8(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 result; // rax

  if ( *(_WORD *)(a2 + 32) == 36 )
  {
    if ( !*(_QWORD *)(a1 + 128) )
      return result;
    sub_1804AE374();
    v4 = *(_QWORD *)(a1 + 128);
    goto LABEL_8;
  }
  if ( *(_WORD *)(a2 + 32) == 35 )
  {
    v4 = *(_QWORD *)(a1 + 120);
    if ( v4 || (v4 = *(_QWORD *)(a1 + 128)) != 0 )
    {
      sub_1804AE374();
LABEL_8:
      result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 168LL))(v4);
      *(_BYTE *)(a2 + 8) = 1;
    }
  }
  return result;
}
