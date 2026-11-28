/*
 * XREFs of sub_18025C500 @ 0x18025C500
 * Callers:
 *     sub_18023F5C0 @ 0x18023F5C0 (sub_18023F5C0.c)
 *     sub_18023FAD0 @ 0x18023FAD0 (sub_18023FAD0.c)
 * Callees:
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18025C500(__int64 a1, _BYTE *a2, _DWORD *a3)
{
  LPVOID v6; // rdi
  LPVOID ppv; // [rsp+40h] [rbp+8h] BYREF

  sub_1800D4648((RTL_SRWLOCK *)(a1 + 48), (RTL_SRWLOCK **)&ppv);
  *a2 = *(_BYTE *)(a1 + 91);
  *a3 = *(_BYTE *)(a1 + 104) == 0;
  sub_180141DD8((RTL_SRWLOCK **)&ppv);
  if ( *(_DWORD *)(a1 + 108) )
  {
    *a2 = 0;
    *a3 = 2;
  }
  else
  {
    ppv = 0LL;
    if ( CoCreateInstance(&stru_1806AF2C8, 0LL, 4u, &stru_1806AF2D8, &ppv) >= 0
      && (*(int (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 24LL))(ppv) < 0 )
    {
      *a2 = 0;
      *a3 = 4;
    }
    v6 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return 0LL;
}
