/*
 * XREFs of sub_18034E950 @ 0x18034E950
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180321B08 @ 0x180321B08 (sub_180321B08.c)
 *     sub_18034E2E0 @ 0x18034E2E0 (sub_18034E2E0.c)
 *     sub_18034EEBC @ 0x18034EEBC (sub_18034EEBC.c)
 */

__int64 __fastcall sub_18034E950(__int64 a1, int a2, _QWORD *a3)
{
  unsigned int v6; // edi
  __int64 v7; // rax
  _DWORD *v8; // rsi
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  v10 = 0LL;
  v6 = -2147467259;
  sub_180008184(&v10);
  v7 = sub_18034E2E0(*(_QWORD *)(a1 + 8));
  sub_180321B08(v7, &v10);
  if ( v10 )
  {
    if ( a2 == 49 )
    {
      v6 = sub_18034EEBC(a1, v10, *a3);
    }
    else if ( a2 == 67 )
    {
      v8 = (_DWORD *)*a3;
      v6 = 0;
      *v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 104LL))(v10) == 2;
    }
    else
    {
      v6 = -2147024809;
    }
  }
  sub_180008184(&v10);
  return v6;
}
