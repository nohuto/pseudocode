/*
 * XREFs of sub_1803F2ED0 @ 0x1803F2ED0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180065ACC @ 0x180065ACC (sub_180065ACC.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_1800DA6B4 @ 0x1800DA6B4 (sub_1800DA6B4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_1803F2ED0(__int64 a1, __int64 *a2)
{
  char v2; // si
  char v4; // bp
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  volatile signed __int32 *v10; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  LODWORD(v10) = 0;
  v4 = 0;
  if ( sub_1800DA6B4((_DWORD *)(a1 + 48), a2) )
  {
    if ( !*(_BYTE *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 728) + 40LL))(*(_QWORD *)(a1 + 728))
      || (v4 = 1, *sub_180065ACC((_QWORD *)a1, &v10, a2)) )
    {
      v2 = 1;
    }
  }
  if ( (v4 & 1) != 0 )
    sub_1800905C0(&v10, v6, v7, v8);
  return v2;
}
