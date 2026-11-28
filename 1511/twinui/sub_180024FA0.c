/*
 * XREFs of sub_180024FA0 @ 0x180024FA0
 * Callers:
 *     sub_180026EC0 @ 0x180026EC0 (sub_180026EC0.c)
 * Callees:
 *     sub_1800270F4 @ 0x1800270F4 (sub_1800270F4.c)
 *     sub_1800F31B0 @ 0x1800F31B0 (sub_1800F31B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180024FA0(__int64 a1, __int64 a2, char a3)
{
  HRESULT v5; // eax
  void *v6; // rdi
  void (__fastcall *v7)(void *, __int64); // rsi
  __int64 v8; // rax
  void *v10; // [rsp+40h] [rbp+8h] BYREF
  int v11; // [rsp+50h] [rbp+18h] BYREF

  v10 = 0LL;
  v5 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805EF230, &stru_1805EEC90, &v10);
  v6 = v10;
  if ( v5 >= 0 )
  {
    v7 = *(void (__fastcall **)(void *, __int64))(*(_QWORD *)v10 + 80LL);
    if ( (char *)v7 == (char *)sub_1800F31B0 )
    {
      sub_1800F31B0(v10, a1 + 112);
    }
    else
    {
      v7(v10, a1 + 112);
      v6 = v10;
    }
  }
  if ( a3 )
  {
    v8 = sub_1800270F4(*(_QWORD *)(a1 + 8));
    if ( v8 && (unsigned int)GetWindowBand(v8, &v11) && v11 != 1 )
    {
      *(_BYTE *)(a1 + 64) = 1;
      *(_BYTE *)(a1 + 101) = 1;
    }
    v6 = v10;
  }
  if ( v6 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return 0LL;
}
