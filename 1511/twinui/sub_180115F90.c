/*
 * XREFs of sub_180115F90 @ 0x180115F90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180063C20 @ 0x180063C20 (sub_180063C20.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180115F90(__int64 a1, char a2)
{
  __int64 v2; // rsi
  volatile signed __int32 *v5; // rbx
  __int64 (__fastcall *v6)(volatile signed __int32 *); // rsi

  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 24) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v5 = *(volatile signed __int32 **)(a1 + 16);
  if ( v5 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    v6 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL);
    if ( v6 == sub_180063C20 )
      sub_180063C20(v5);
    else
      v6(v5);
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
