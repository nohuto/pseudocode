/*
 * XREFs of IppForwardLayer2Packets @ 0x1C0164FB0
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x1C0033230 (IppDispatchReceivePacketHelper.c)
 * Callees:
 *     IppInspectForwardedvSwitchPacket @ 0x1C013F31C (IppInspectForwardedvSwitchPacket.c)
 */

char __fastcall IppForwardLayer2Packets(__int64 a1, _DWORD **a2, __int64 a3, __int64 a4, __int64 a5, _DWORD *a6)
{
  char v7; // r10
  int v8; // ecx
  __int64 v9; // rax
  int v10; // eax
  _DWORD **v12; // [rsp+20h] [rbp-60h] BYREF
  int v13; // [rsp+28h] [rbp-58h]
  bool v14; // [rsp+2Ch] [rbp-54h]
  __int64 v15; // [rsp+30h] [rbp-50h]
  int v16; // [rsp+38h] [rbp-48h]
  char v17; // [rsp+3Ch] [rbp-44h]
  __int64 v18; // [rsp+40h] [rbp-40h]
  __int64 v19; // [rsp+48h] [rbp-38h]
  int v20; // [rsp+50h] [rbp-30h]
  __int64 v21; // [rsp+58h] [rbp-28h]
  __int64 v22; // [rsp+60h] [rbp-20h]
  __int16 v23; // [rsp+68h] [rbp-18h]
  __int64 v24; // [rsp+70h] [rbp-10h]

  v12 = a2;
  v7 = *(_BYTE *)(a4 + 176);
  if ( (v7 & 0x10) != 0 )
    v13 = 0;
  else
    v13 = *(_DWORD *)(*(_QWORD *)(a4 + 216) + 24LL);
  v15 = a3;
  v14 = (v7 & 0x10) != 0;
  if ( a5 && *(_DWORD *)a5 == 1701736521 )
    v16 = *(_DWORD *)(*(_QWORD *)(a5 + 16) + 24LL);
  else
    v16 = 0;
  v8 = *(_DWORD *)(a1 + 24);
  v18 = *(_QWORD *)(a4 + 256);
  v19 = *(_QWORD *)(a4 + 240);
  v20 = *(_DWORD *)(a4 + 248);
  v9 = *(_QWORD *)(a4 + 8);
  v21 = a5;
  v22 = v9;
  v17 = 0;
  v23 = 256;
  v24 = 0LL;
  v10 = IppInspectForwardedvSwitchPacket(v8, &v12, a3);
  if ( v10 < 1 )
    return 1;
  if ( (unsigned int)(v10 - 1) <= 1 )
    *(_DWORD *)(*(_QWORD *)(a4 + 8) + 140LL) = -1073741285;
  else
    *a6 = 257;
  if ( v10 != 3 )
    *a6 = 9;
  return 0;
}
