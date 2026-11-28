/*
 * XREFs of Ipv6pNotifyRouteChange @ 0x1C00BCD50
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00C1640 (memset.c)
 */

void __fastcall Ipv6pNotifyRouteChange(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v4; // rbx
  _OWORD *v5; // rax
  __int128 v6; // xmm1
  unsigned __int16 v7; // ax
  __int64 v8; // rax
  unsigned __int16 v9; // [rsp+30h] [rbp+8h] BYREF
  _OWORD *v10; // [rsp+48h] [rbp+20h] BYREF

  if ( *(_BYTE *)(a1 + 28) >= 0x80u )
  {
    v4 = a3 + 1;
    *a3 = a1;
    memset(a3 + 1, 0, 0x48uLL);
    PtGetKey(a1, &v10, &v9);
    *(_DWORD *)v4 = ***(_DWORD ***)(a1 + 48);
    v5 = v10;
    *(_OWORD *)((char *)v4 + 4) = *v10;
    v6 = v5[1];
    v7 = v9;
    *(_OWORD *)((char *)v4 + 22) = v6;
    if ( v7 > 0x80u )
    {
      *((_BYTE *)v4 + 20) = 0x80;
      v9 = v7 - 128;
      *((_BYTE *)v4 + 38) = v7 + 0x80;
    }
    else
    {
      *((_BYTE *)v4 + 20) = v7;
      *((_BYTE *)v4 + 38) = 0;
    }
    *(_OWORD *)(v4 + 7) = *(_OWORD *)(a1 + 160);
    v4[5] = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 16LL);
    if ( (*(_BYTE *)(a1 + 28) & 1) == 0 && (v8 = *(_QWORD *)(a1 + 144)) != 0 )
      v4[6] = *(_QWORD *)(*(_QWORD *)(v8 + 16) + 16LL);
    else
      v4[6] = 0LL;
  }
}
