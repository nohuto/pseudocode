/*
 * XREFs of BuildInterfaceList @ 0x1C002537C
 * Callers:
 *     CdcCallback @ 0x1C0025C20 (CdcCallback.c)
 * Callees:
 *     WPP_RECORDER_SF_dd @ 0x1C0005700 (WPP_RECORDER_SF_dd.c)
 *     DestroyInterfaceList @ 0x1C00260A8 (DestroyInterfaceList.c)
 */

__int64 __fastcall BuildInterfaceList(unsigned __int16 *DescriptorBuffer, __int64 a2)
{
  ULONG v2; // r13d
  unsigned __int8 v4; // r15
  int v5; // ebx
  __int64 v6; // rbp
  PUSB_COMMON_DESCRIPTOR v7; // rdi
  unsigned __int8 bDescriptorType; // al
  char *PoolWithTag; // rax
  char *v10; // rsi
  _QWORD *v11; // rax
  _QWORD *v12; // rax
  unsigned __int8 bLength; // r12
  PUSB_COMMON_DESCRIPTOR v14; // rax
  unsigned __int8 v15; // al
  unsigned __int8 v16; // cl
  unsigned __int16 v17; // r9
  __int16 v18; // ax
  __int64 v20; // [rsp+28h] [rbp-50h]
  __int64 v21; // [rsp+30h] [rbp-48h]

  v2 = DescriptorBuffer[1];
  v4 = 0;
  v5 = 0;
  v6 = a2;
  DestroyInterfaceList(a2);
  v7 = USBD_ParseDescriptors(DescriptorBuffer, v2, DescriptorBuffer, 4);
  if ( !v7 )
    return (unsigned int)v5;
  do
  {
    if ( v5 < 0 )
      goto LABEL_25;
    bDescriptorType = v7[1].bDescriptorType;
    if ( bDescriptorType )
    {
      LODWORD(v21) = bDescriptorType;
      LODWORD(v20) = v7[1].bLength;
      WPP_RECORDER_SF_dd(
        (__int64)WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink,
        2u,
        8u,
        0xDu,
        (__int64)&WPP_0e2e38b18a59101b42af813f9bf97aec_Traceguids,
        v20,
        v21);
      v5 = -1073741811;
      continue;
    }
    v5 = 0;
    PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, 0x30uLL, 0x43627355u);
    v10 = PoolWithTag;
    if ( !PoolWithTag )
    {
      v5 = -1073741670;
      continue;
    }
    v11 = PoolWithTag + 16;
    v11[1] = v11;
    *v11 = v11;
    *((_QWORD *)v10 + 4) = v7;
    *((_WORD *)v10 + 20) = 0;
    *((_DWORD *)v10 + 11) = 0;
    v12 = *(_QWORD **)(v6 + 8);
    bLength = v7[1].bLength;
    *(_QWORD *)v10 = v6;
    *((_QWORD *)v10 + 1) = v12;
    if ( *v12 != v6 )
      __fastfail(3u);
    *v12 = v10;
    *(_QWORD *)(v6 + 8) = v10;
    do
    {
      v14 = USBD_ParseDescriptors(DescriptorBuffer, v2, &v7->bLength + v7->bLength, 4);
      v7 = v14;
      if ( !v14 )
        break;
      v15 = v14->bLength;
      if ( v15 < 9u )
      {
        v17 = 12;
        LODWORD(v21) = v15;
        LODWORD(v20) = bLength;
        goto LABEL_14;
      }
      v16 = v7[1].bLength;
      if ( v16 != bLength )
        break;
      if ( v7[1].bDescriptorType != v4 + 1 )
      {
        v17 = 11;
        LODWORD(v21) = v7[1].bDescriptorType;
        LODWORD(v20) = v16;
LABEL_14:
        WPP_RECORDER_SF_dd(
          (__int64)WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink,
          2u,
          8u,
          v17,
          (__int64)&WPP_0e2e38b18a59101b42af813f9bf97aec_Traceguids,
          v20,
          v21);
        v5 = -1073741811;
        continue;
      }
      ++v4;
    }
    while ( v5 >= 0 );
    v6 = a2;
    v4 = 0;
    if ( v5 >= 0 )
    {
      if ( v7 )
        v18 = (_WORD)v7 - *((_WORD *)v10 + 16);
      else
        v18 = v2 + (_WORD)DescriptorBuffer - *((_WORD *)v10 + 16);
      *((_WORD *)v10 + 20) = v18;
    }
  }
  while ( v7 );
  if ( v5 < 0 )
LABEL_25:
    DestroyInterfaceList(v6);
  return (unsigned int)v5;
}
