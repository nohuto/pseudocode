/*
 * XREFs of sub_1800B2E90 @ 0x1800B2E90
 * Callers:
 *     sub_180053560 @ 0x180053560 (sub_180053560.c)
 *     sub_18005AF6C @ 0x18005AF6C (sub_18005AF6C.c)
 *     sub_1800B1FF8 @ 0x1800B1FF8 (sub_1800B1FF8.c)
 *     sub_1800B301C @ 0x1800B301C (sub_1800B301C.c)
 *     sub_1802047A0 @ 0x1802047A0 (sub_1802047A0.c)
 *     sub_180209CAC @ 0x180209CAC (sub_180209CAC.c)
 *     sub_180213D20 @ 0x180213D20 (sub_180213D20.c)
 *     sub_180214F64 @ 0x180214F64 (sub_180214F64.c)
 *     sub_1802C5660 @ 0x1802C5660 (sub_1802C5660.c)
 *     sub_180416D84 @ 0x180416D84 (sub_180416D84.c)
 *     sub_18049D940 @ 0x18049D940 (sub_18049D940.c)
 *     sub_1804FE6B0 @ 0x1804FE6B0 (sub_1804FE6B0.c)
 *     sub_1805713C0 @ 0x1805713C0 (sub_1805713C0.c)
 *     sub_18057EA74 @ 0x18057EA74 (sub_18057EA74.c)
 *     sub_18057F0C4 @ 0x18057F0C4 (sub_18057F0C4.c)
 *     sub_18057F124 @ 0x18057F124 (sub_18057F124.c)
 *     sub_18057F9F4 @ 0x18057F9F4 (sub_18057F9F4.c)
 *     sub_180581120 @ 0x180581120 (sub_180581120.c)
 * Callees:
 *     sub_1800B2F54 @ 0x1800B2F54 (sub_1800B2F54.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     CoGetCallContext @ 0x18014CAB2 (CoGetCallContext.c)
 */

__int64 __fastcall sub_1800B2E90(unsigned int a1, int a2, HANDLE *a3)
{
  HRESULT v6; // eax
  int v7; // edi
  void *v8; // rsi
  void *v10; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  v10 = 0LL;
  v6 = CoGetCallContext(&stru_1805EFC30, &v10);
  v7 = v6;
  if ( v6 < 0 )
  {
    if ( v6 == -2147417833 )
    {
      *a3 = GetCurrentProcess();
      v7 = 0;
    }
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(void *, _QWORD, HANDLE *))(*(_QWORD *)v10 + 24LL))(v10, a1, a3);
  }
  if ( v7 >= 0 && a2 == 1 )
  {
    sub_1800B2F54();
    if ( GetProcessId(*a3) == dword_18075E008 )
    {
      CloseHandle(*a3);
      *a3 = 0LL;
      v7 = -2147467259;
    }
  }
  v8 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v7;
}
