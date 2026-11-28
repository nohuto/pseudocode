/*
 * XREFs of sub_18054DAC4 @ 0x18054DAC4
 * Callers:
 *     sub_18044B6B0 @ 0x18044B6B0 (sub_18044B6B0.c)
 *     sub_18044B984 @ 0x18044B984 (sub_18044B984.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     CreateStreamOnHGlobal @ 0x18014BDD2 (CreateStreamOnHGlobal.c)
 *     sub_180566E34 @ 0x180566E34 (sub_180566E34.c)
 */

__int64 __fastcall sub_18054DAC4(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdx
  HRESULT v6; // esi
  _QWORD v8[4]; // [rsp+20h] [rbp-20h] BYREF
  LPSTREAM ppstm; // [rsp+58h] [rbp+18h] BYREF

  ppstm = 0LL;
  v6 = CreateStreamOnHGlobal(0LL, 1, &ppstm);
  if ( v6 >= 0 )
  {
    v6 = sub_180566E34(ppstm, v5, a3);
    if ( v6 >= 0 )
    {
      IStream_Reset(ppstm);
      v8[0] = 66LL;
      v8[2] = 0LL;
      v8[1] = ppstm;
      v6 = (*(__int64 (__fastcall **)(__int64, __int128 *, _QWORD *))(*(_QWORD *)a1 + 48LL))(a1, &xmmword_1806A6B50, v8);
    }
    ((void (__fastcall *)(LPSTREAM))ppstm->Release)(ppstm);
  }
  return (unsigned int)v6;
}
