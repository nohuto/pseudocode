/*
 * XREFs of TcpUpdateGlobalExParameters @ 0x1C011FA0C
 * Callers:
 *     TcpInitializeNsiObject @ 0x1C00B6690 (TcpInitializeNsiObject.c)
 *     TcpSetAllGlobalExParameters @ 0x1C011F490 (TcpSetAllGlobalExParameters.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall TcpUpdateGlobalExParameters(__int64 a1, __int64 a2, char a3)
{
  char v5; // al
  char v6; // al
  char v7; // al
  char v8; // al
  void (__fastcall *v9)(_QWORD); // rax
  char result; // al

  if ( *(_WORD *)a2 != 0xFFFF )
  {
    *(_WORD *)(a1 + 208) = *(_WORD *)a2;
    *(_BYTE *)(a1 + 224) = 1;
  }
  v5 = *(_BYTE *)(a2 + 4);
  if ( v5 != -1 )
    *(_BYTE *)(a1 + 212) = v5;
  v6 = *(_BYTE *)(a2 + 8);
  if ( v6 != -1 )
    *(_BYTE *)(a1 + 216) = v6 != 0;
  v7 = *(_BYTE *)(a2 + 9);
  if ( v7 != -1 )
    *(_BYTE *)(a1 + 217) = v7 != 0;
  v8 = *(_BYTE *)(a2 + 10);
  if ( v8 != -1 )
    *(_BYTE *)(a1 + 218) = v8;
  if ( *(_BYTE *)(a2 + 11) != 0xFF )
  {
    if ( !a3 )
    {
      v9 = *(void (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 48) + 392LL);
      if ( v9 )
        v9(0LL);
    }
    *(_BYTE *)(a1 + 219) = *(_BYTE *)(a2 + 11) != 0;
  }
  result = *(_BYTE *)(a2 + 12);
  if ( result != -1 )
  {
    result = result != 0;
    *(_BYTE *)(a1 + 220) = result;
  }
  return result;
}
