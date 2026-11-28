/*
 * XREFs of ?FormatCallback@@YAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x1802A5D10
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleFormatCallbackErrorPackets@CFormatEngine@@QEAAHW4_FMIFS_PACKET_TYPE@@PEAHPEAI@Z @ 0x1802A66DC (-HandleFormatCallbackErrorPackets@CFormatEngine@@QEAAHW4_FMIFS_PACKET_TYPE@@PEAHPEAI@Z.c)
 *     ?HandleFormatCallbackLongTimeFormatPacket@CFormatEngine@@QEAAHPEBG@Z @ 0x1802A67C8 (-HandleFormatCallbackLongTimeFormatPacket@CFormatEngine@@QEAAHPEBG@Z.c)
 *     ?ShowFormatErrorMessage@CFormatEngine@@QEAAXW4_FMIFS_PACKET_TYPE@@IPEBG@Z @ 0x1802A7DB0 (-ShowFormatErrorMessage@CFormatEngine@@QEAAXW4_FMIFS_PACKET_TYPE@@IPEBG@Z.c)
 */

char __fastcall FormatCallback(unsigned int a1, __int64 a2, _BYTE *a3)
{
  HWND *Value; // rdi
  char v6; // bl
  const unsigned __int16 *v7; // rdx
  int v8; // r14d
  _DWORD v10[10]; // [rsp+30h] [rbp-28h] BYREF
  int v11; // [rsp+78h] [rbp+20h] BYREF

  Value = (HWND *)TlsGetValue(dwTlsIndex);
  v6 = 0;
  v8 = CFormatEngine::HandleFormatCallbackErrorPackets(Value, a1, &v11, v10);
  if ( v8 )
  {
    if ( v11 )
      CFormatEngine::ShowFormatErrorMessage(Value, a1, v10[0], 0LL);
  }
  else
  {
    if ( a1 )
    {
      if ( a1 == 11 )
      {
        *((_DWORD *)Value + 29) = 0;
        *((_DWORD *)Value + 31) = (unsigned __int8)*a3;
        if ( *a3 )
        {
          if ( !*((_DWORD *)Value + 32) )
          {
            SendDlgItemMessageW(Value[13], 28678, 0x402u, 0x64uLL, 0LL);
            ShellMessageBoxW(g_hinst, Value[13], (LPCWSTR)0x7013, 0LL, 0x40u);
          }
          SendDlgItemMessageW(Value[13], 28678, 0x402u, 0LL, 0LL);
          return 1;
        }
      }
      else if ( a1 != 30
             || (unsigned int)CFormatEngine::HandleFormatCallbackLongTimeFormatPacket((CFormatEngine *)Value, v7) )
      {
        return 1;
      }
      return v6;
    }
    SendDlgItemMessageW(Value[13], 28678, 0x402u, *(unsigned int *)a3, 0LL);
  }
  if ( !v8 )
    return 1;
  return v6;
}
