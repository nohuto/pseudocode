/*
 * XREFs of BuildCompatibleID @ 0x1C0027F20
 * Callers:
 *     HidpQueryIdForClientPdo @ 0x1C0028530 (HidpQueryIdForClientPdo.c)
 * Callees:
 *     WStrLen @ 0x1C0006820 (WStrLen.c)
 *     HexToString @ 0x1C0006850 (HexToString.c)
 *     RtlStringCbPrintfW @ 0x1C0006960 (RtlStringCbPrintfW.c)
 *     memmove @ 0x1C0008BC0 (memmove.c)
 *     memset @ 0x1C0008F00 (memset.c)
 */

wchar_t *__fastcall BuildCompatibleID(__int64 a1)
{
  wchar_t *v1; // rbp
  __int64 v2; // rdx
  __int64 v3; // r8
  unsigned __int16 v4; // r14
  __int64 v5; // rdi
  __int64 v6; // rax
  unsigned __int16 v7; // r15
  unsigned int v8; // r13d
  wchar_t *result; // rax
  wchar_t *v10; // rsi
  wchar_t *v11; // rbx
  _OWORD *v12; // rbx
  int v13; // eax
  unsigned __int16 v14; // dx
  bool v15; // [rsp+70h] [rbp+8h]
  unsigned __int16 v16; // [rsp+78h] [rbp+10h]

  v1 = 0LL;
  v2 = *(_QWORD *)(a1 + 96) + 32LL;
  v3 = a1;
  v4 = *(_WORD *)(*(_QWORD *)(a1 + 96) + 64LL);
  if ( v4 )
    v5 = (unsigned int)WStrLen(L"HID\\VID_%04X&UP:%04X_U:%04X") + 1;
  else
    v5 = 0LL;
  v15 = 0;
  v6 = *(_QWORD *)(v2 + 88);
  v7 = *(_WORD *)(v6 + 40LL * *(unsigned int *)(v3 + 44));
  v16 = *(_WORD *)(v6 + 40LL * *(unsigned int *)(v3 + 44) + 2);
  if ( v7 == 1 )
  {
    switch ( *(_WORD *)(v6 + 40LL * *(unsigned int *)(v3 + 44) + 2) )
    {
      case 1:
      case 2:
        v1 = L"HID_DEVICE_SYSTEM_MOUSE";
        break;
      case 4:
      case 5:
        v1 = L"HID_DEVICE_SYSTEM_GAME";
        break;
      case 6:
      case 7:
        v1 = L"HID_DEVICE_SYSTEM_KEYBOARD";
        break;
      case 0x80:
        v1 = L"HID_DEVICE_SYSTEM_CONTROL";
        break;
      default:
        break;
    }
  }
  else if ( *(_WORD *)(v6 + 40LL * *(unsigned int *)(v3 + 44)) == 12 )
  {
    v1 = L"HID_DEVICE_SYSTEM_CONSUMER";
  }
  if ( v7 >= 0xFF00u )
  {
    v1 = L"HID_DEVICE_UPR:FF00-FFFF";
  }
  else if ( !v1 )
  {
    v8 = 0;
    goto LABEL_9;
  }
  v13 = WStrLen(v1);
  v15 = v7 >= v14;
  v8 = v13 + 1;
LABEL_9:
  result = (wchar_t *)ExAllocatePoolWithTag(NonPagedPoolNx, 2LL * (v8 + (_DWORD)v5 + 38), 0x43646948u);
  v10 = result;
  if ( result )
  {
    memset(result, 0, 2LL * (v8 + (_DWORD)v5 + 38));
    v11 = v10;
    if ( (_DWORD)v5 )
    {
      RtlStringCbPrintfW(v10, 2 * v5, L"HID\\VID_%04X&UP:%04X_U:%04X", v4, v7, v16);
      v11 = &v10[v5];
    }
    if ( v1 && !v15 )
    {
      memmove(v11, v1, 2LL * v8);
      v11 += v8;
      v1 = 0LL;
    }
    *(_OWORD *)v11 = *(_OWORD *)L"HID_DEVICE_UP:%04x_U:%04x";
    *((_OWORD *)v11 + 1) = *(_OWORD *)L"CE_UP:%04x_U:%04x";
    *((_OWORD *)v11 + 2) = *(_OWORD *)L"4x_U:%04x";
    *((_DWORD *)v11 + 12) = *(_DWORD *)L"x";
    HexToString((__int64)(v11 + 14), v7, 4u);
    HexToString((__int64)(v11 + 21), v16, 4u);
    v12 = v11 + 26;
    if ( v1 )
    {
      memmove(v12, v1, 2LL * v8);
      v12 = (_OWORD *)((char *)v12 + 2 * v8);
    }
    *v12 = *(_OWORD *)L"HID_DEVICE";
    *((_DWORD *)v12 + 4) = *(_DWORD *)L"CE";
    *((_WORD *)v12 + 10) = aHidDevice[10];
    return v10;
  }
  return result;
}
