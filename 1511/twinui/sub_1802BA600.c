/*
 * XREFs of sub_1802BA600 @ 0x1802BA600
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802BA600(__int64 a1, volatile signed __int32 *a2, int a3)
{
  int v5; // r8d
  __int64 v6; // rax

  v5 = a3 - 1;
  if ( v5 )
  {
    if ( v5 == 8 && *(_BYTE *)(a1 + 128) && (unsigned int)sub_1800C113C(a2, *(volatile signed __int32 **)(a1 + 96)) )
    {
      v6 = *(_QWORD *)(a1 - 8);
LABEL_9:
      (*(void (__fastcall **)(__int64, _QWORD))(v6 + 64))(a1 - 8, 0LL);
    }
  }
  else if ( (unsigned int)sub_1800C113C(a2, *(volatile signed __int32 **)(a1 + 96))
         || (unsigned int)sub_1800C113C(a2, *(volatile signed __int32 **)(a1 + 104)) )
  {
    v6 = *(_QWORD *)(a1 - 8);
    if ( !*(_BYTE *)(a1 + 128) )
    {
      (*(void (__fastcall **)(__int64))(v6 + 32))(a1 - 8);
      return 0LL;
    }
    goto LABEL_9;
  }
  return 0LL;
}
