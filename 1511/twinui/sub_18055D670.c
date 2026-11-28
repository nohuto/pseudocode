/*
 * XREFs of sub_18055D670 @ 0x18055D670
 * Callers:
 *     <none>
 * Callees:
 *     sub_180100A14 @ 0x180100A14 (sub_180100A14.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     SetThreadpoolWait @ 0x18014BCFA (SetThreadpoolWait.c)
 */

__int64 __fastcall sub_18055D670(__int64 a1, _QWORD *a2, int a3)
{
  unsigned int v3; // edi
  __int64 v5; // rax

  v3 = 0;
  if ( *(_QWORD *)(a1 + 56) )
  {
    if ( !a2 )
      return (unsigned int)-2147221248;
    v5 = 0x4B2FFA9E23F53115LL - *a2;
    if ( *a2 == 0x4B2FFA9E23F53115LL )
      v5 = 0x971D0D7C43B93180uLL - a2[1];
    if ( v5 || a3 )
    {
      return (unsigned int)-2147221248;
    }
    else
    {
      sub_180100A14(a1);
      SetThreadpoolWait(*(PTP_WAIT *)(a1 + 40), *(HANDLE *)(a1 + 24), 0LL);
      (*(void (__fastcall **)(_QWORD))(a1 + 56))(*(_QWORD *)(a1 + 72));
    }
  }
  return v3;
}
