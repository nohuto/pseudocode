/*
 * XREFs of TcpUpdateGlobalExParameters @ 0x1C0118ED0
 * Callers:
 *     TcpInitializeNsiObject @ 0x1C00A60E0 (TcpInitializeNsiObject.c)
 *     TcpSetAllGlobalExParameters @ 0x1C01189D0 (TcpSetAllGlobalExParameters.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

char __fastcall TcpUpdateGlobalExParameters(__int64 a1, __int64 a2, char a3)
{
  char v5; // al
  char v6; // cl
  char v7; // cl
  __int64 (__fastcall *v8)(_QWORD); // rax

  if ( *(_WORD *)a2 != 0xFFFF )
  {
    *(_WORD *)(a1 + 208) = *(_WORD *)a2;
    *(_BYTE *)(a1 + 220) = 1;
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
  LOBYTE(v8) = *(_BYTE *)(a2 + 10);
  if ( (_BYTE)v8 != 0xFF )
    *(_BYTE *)(a1 + 218) = (_BYTE)v8;
  if ( *(_BYTE *)(a2 + 11) != 0xFF )
  {
    if ( !a3 )
    {
      v8 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 48) + 392LL);
      if ( v8 )
        LOBYTE(v8) = v8(0LL);
    }
    *(_BYTE *)(a1 + 219) = *(_BYTE *)(a2 + 11) != 0;
  }
  return (char)v8;
}
