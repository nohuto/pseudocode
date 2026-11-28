/*
 * XREFs of GetInterfaceList @ 0x1C0005740
 * Callers:
 *     StartParentFdo @ 0x1C0023930 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00045B0 (WPP_RECORDER_SF_.c)
 *     memset @ 0x1C000A700 (memset.c)
 *     RecordStartFailData @ 0x1C0011134 (RecordStartFailData.c)
 */

_QWORD *__fastcall GetInterfaceList(__int64 a1, struct _USB_CONFIGURATION_DESCRIPTOR *Src)
{
  unsigned __int8 bNumInterfaces; // al
  struct _USB_CONFIGURATION_DESCRIPTOR *v3; // rsi
  _QWORD *PoolWithTag; // rax
  int v6; // edx
  _QWORD *v7; // rbp
  unsigned int v8; // ebx
  LONG v9; // edi
  PUSB_INTERFACE_DESCRIPTOR v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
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
      12,
      (__int64)&WPP_574015e988713fe4ae42d4f724398a09_Traceguids);
    LODWORD(InterfaceProtocol) = 9;
    RecordStartFailData(a1, -1073741668, 0, -1610612730, 811748937, v3, InterfaceProtocol);
    return v7;
  }
  PoolWithTag = ExAllocatePoolWithTag(
                  (POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine,
                  16 * (bNumInterfaces + 1LL),
                  0x43627355u);
  v7 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v7 = 0LL;
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v6, 8, 11, (__int64)&WPP_574015e988713fe4ae42d4f724398a09_Traceguids);
    LODWORD(InterfaceProtocol) = 0;
    RecordStartFailData(a1, -1073741670, 0, -1610612731, 1229870156, 0LL, InterfaceProtocol);
    return v7;
  }
  memset(PoolWithTag, 0, 16 * (v3->bNumInterfaces + 1LL));
  v8 = 0;
  v9 = 0;
  if ( !v3->bNumInterfaces )
  {
LABEL_8:
    v12 = 2LL * v8;
    v7[v12] = 0LL;
    v7[v12 + 1] = 0LL;
    return v7;
  }
  while ( 1 )
  {
    v10 = USBD_ParseConfigurationDescriptorEx(v3, v3, v9, 0, -1, -1, -1);
    if ( v10 )
    {
      v11 = 2LL * v8++;
      v7[v11] = v10;
      v7[v11 + 1] = 0LL;
    }
    if ( (unsigned int)++v9 > 0x100 )
      break;
    if ( v8 >= v3->bNumInterfaces )
      goto LABEL_8;
  }
  ExFreePoolWithTag(v7, 0x43627355u);
  LOBYTE(v14) = 2;
  WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v14, 8, 10, (__int64)&WPP_574015e988713fe4ae42d4f724398a09_Traceguids);
  LODWORD(InterfaceProtocola) = 9;
  RecordStartFailData(a1, -1073741668, 0, -1610612730, 1229870159, v3, InterfaceProtocola);
  return 0LL;
}
