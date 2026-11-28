/*
 * XREFs of GetInterfaceList @ 0x1C00051E0
 * Callers:
 *     StartParentFdo @ 0x1C001CC20 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0004220 (WPP_RECORDER_SF_.c)
 *     memset @ 0x1C0008A40 (memset.c)
 *     RecordStartFailData @ 0x1C000FF38 (RecordStartFailData.c)
 */

_QWORD *__fastcall GetInterfaceList(__int64 a1, struct _USB_CONFIGURATION_DESCRIPTOR *Src)
{
  unsigned __int8 bNumInterfaces; // al
  struct _USB_CONFIGURATION_DESCRIPTOR *v3; // rbx
  _QWORD *PoolWithTag; // rax
  int v6; // edx
  _QWORD *v7; // r14
  LONG v8; // esi
  unsigned int v9; // edi
  PUSB_INTERFACE_DESCRIPTOR v10; // rax
  PUSB_INTERFACE_DESCRIPTOR v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rax
  int v14; // edx
  size_t InterfaceProtocol; // [rsp+30h] [rbp-28h]
  size_t InterfaceProtocola; // [rsp+30h] [rbp-28h]

  bNumInterfaces = Src->bNumInterfaces;
  v3 = Src;
  if ( !bNumInterfaces )
  {
    v7 = 0LL;
    LOBYTE(Src) = 2;
    WPP_RECORDER_SF_(
      *(_QWORD *)(a1 + 1368),
      (_DWORD)Src,
      8,
      13,
      (__int64)&WPP_7c815afcbbb12acde7a51a5d74ba2173_Traceguids);
    LODWORD(InterfaceProtocol) = 9;
    RecordStartFailData(a1, -1073741668, 0, -1610612730, 811748937, v3, InterfaceProtocol);
    return v7;
  }
  PoolWithTag = ExAllocatePoolWithTag(
                  SHIDWORD(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink),
                  16LL * (bNumInterfaces + 1),
                  0x43627355u);
  v7 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v7 = 0LL;
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v6, 8, 12, (__int64)&WPP_7c815afcbbb12acde7a51a5d74ba2173_Traceguids);
    LODWORD(InterfaceProtocol) = 0;
    RecordStartFailData(a1, -1073741670, 0, -1610612731, 1229870156, 0LL, InterfaceProtocol);
    return v7;
  }
  memset(PoolWithTag, 0, 16LL * (v3->bNumInterfaces + 1));
  v8 = 0;
  v9 = 0;
  if ( !v3->bNumInterfaces )
  {
LABEL_10:
    v13 = 2LL * v9;
    v7[v13] = 0LL;
    v7[v13 + 1] = 0LL;
    return v7;
  }
  while ( 1 )
  {
    v10 = USBD_ParseConfigurationDescriptorEx(v3, v3, v8, 0, -1, -1, -1);
    v11 = v10;
    if ( v10 )
    {
      if ( (unsigned __int64)v3 + v3->wTotalLength - (_QWORD)v10 >= 9 )
      {
        v12 = 2LL * v9++;
        v7[v12] = v11;
        v7[v12 + 1] = 0LL;
      }
      else
      {
        LOBYTE(v11) = 2;
        WPP_RECORDER_SF_(
          *(_QWORD *)(a1 + 1368),
          (_DWORD)v11,
          8,
          10,
          (__int64)&WPP_7c815afcbbb12acde7a51a5d74ba2173_Traceguids);
      }
    }
    if ( (unsigned int)++v8 > 0x100 )
      break;
    if ( v9 >= v3->bNumInterfaces )
      goto LABEL_10;
  }
  ExFreePoolWithTag(v7, 0x43627355u);
  LOBYTE(v14) = 2;
  WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v14, 8, 11, (__int64)&WPP_7c815afcbbb12acde7a51a5d74ba2173_Traceguids);
  LODWORD(InterfaceProtocola) = 9;
  RecordStartFailData(a1, -1073741668, 0, -1610612730, 1229870159, v3, InterfaceProtocola);
  return 0LL;
}
