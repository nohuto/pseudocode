/*
 * XREFs of ?FormatCallback@@YAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x1801EE6D0
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleFormatCallbackErrorPackets@CFormatEngine@@QEAAHW4_FMIFS_PACKET_TYPE@@PEAHPEAI@Z @ 0x1801EF06C (-HandleFormatCallbackErrorPackets@CFormatEngine@@QEAAHW4_FMIFS_PACKET_TYPE@@PEAHPEAI@Z.c)
 *     ?HandleFormatCallbackLongTimeFormatPacket@CFormatEngine@@QEAAHPEBG@Z @ 0x1801EF150 (-HandleFormatCallbackLongTimeFormatPacket@CFormatEngine@@QEAAHPEBG@Z.c)
 *     ?ShowFormatErrorMessage@CFormatEngine@@QEAAXW4_FMIFS_PACKET_TYPE@@IPEBG@Z @ 0x1801F06FC (-ShowFormatErrorMessage@CFormatEngine@@QEAAXW4_FMIFS_PACKET_TYPE@@IPEBG@Z.c)
 */

bool __fastcall FormatCallback(unsigned int a1, __int64 a2, _BYTE *a3)
{
  HWND *Value; // rbx
  const unsigned __int16 *v6; // rdx
  int v7; // esi
  WPARAM v8; // r9
  _DWORD v10[6]; // [rsp+30h] [rbp-18h] BYREF
  int v11; // [rsp+68h] [rbp+20h] BYREF

  Value = (HWND *)TlsGetValue(dwTlsIndex);
  v7 = CFormatEngine::HandleFormatCallbackErrorPackets(Value, a1, &v11, v10);
  if ( v7 )
  {
    if ( v11 )
      CFormatEngine::ShowFormatErrorMessage(Value, a1, v10[0], 0LL);
    return v7 == 0;
  }
  switch ( a1 )
  {
    case 0u:
      v8 = *(unsigned int *)a3;
      goto LABEL_14;
    case 0xBu:
      *((_DWORD *)Value + 29) = 0;
      *((_DWORD *)Value + 31) = (unsigned __int8)*a3;
      if ( !*a3 )
      {
        v7 = 1;
        return v7 == 0;
      }
      if ( !*((_DWORD *)Value + 32) )
      {
        SendDlgItemMessageW(Value[13], 28678, 0x402u, 0x64uLL, 0LL);
        ShellMessageBoxW(g_hinst, Value[13], (LPCWSTR)0x7013, 0LL, 0x40u);
      }
      v8 = 0LL;
LABEL_14:
      SendDlgItemMessageW(Value[13], 28678, 0x402u, v8, 0LL);
      return v7 == 0;
    case 0x1Eu:
      v7 = CFormatEngine::HandleFormatCallbackLongTimeFormatPacket((CFormatEngine *)Value, v6) == 0;
      break;
  }
  return v7 == 0;
}
