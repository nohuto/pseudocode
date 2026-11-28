/*
 * XREFs of ?WriteSourceAppErrorStream@CShareCharmSQMWriter@@UEAAJW4ShareSqmSourceAppErrorType@@@Z @ 0x1804F61B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     ?WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z @ 0x1802B9C20 (-WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z.c)
 */

__int64 __fastcall CShareCharmSQMWriter::WriteSourceAppErrorStream(__int64 a1, int a2)
{
  _BYTE v5[16]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v6[16]; // [rsp+40h] [rbp-38h] BYREF
  int v7; // [rsp+50h] [rbp-28h]
  int v8; // [rsp+54h] [rbp-24h]
  int v9; // [rsp+58h] [rbp-20h]

  memset_0(v5, 0, 0x30uLL);
  WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)v5, *(const unsigned __int16 **)(a1 + 40));
  WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)v6, *(const unsigned __int16 **)(a1 + 16));
  v7 = 16;
  v9 = a2;
  v8 = 1;
  WinSqmAddToStreamEx(0LL, 11099LL, 3LL, v5, 0);
  return 0LL;
}
