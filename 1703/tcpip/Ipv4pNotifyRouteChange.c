/*
 * XREFs of Ipv4pNotifyRouteChange @ 0x1C00BCE20
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00C1640 (memset.c)
 */

void __fastcall Ipv4pNotifyRouteChange(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v4; // rbx
  _DWORD *v5; // rcx
  unsigned __int16 v6; // ax
  __int64 v7; // rax
  unsigned __int16 v8; // [rsp+30h] [rbp+8h] BYREF
  _DWORD *v9; // [rsp+48h] [rbp+20h] BYREF

  if ( *(_BYTE *)(a1 + 28) >= 0x80u )
  {
    v4 = a3 + 1;
    *a3 = a1;
    memset(a3 + 1, 0, 0x30uLL);
    PtGetKey(a1, &v9, &v8);
    v5 = v9;
    *(_DWORD *)v4 = ***(_DWORD ***)(a1 + 48);
    *((_DWORD *)v4 + 1) = *v5;
    *((_DWORD *)v4 + 3) = v5[1];
    v6 = v8;
    if ( v8 > 0x20u )
    {
      *((_BYTE *)v4 + 8) = 32;
      v8 = v6 - 32;
      *((_BYTE *)v4 + 16) = v6 - 32;
    }
    else
    {
      *((_BYTE *)v4 + 8) = v8;
      *((_BYTE *)v4 + 16) = 0;
    }
    *((_DWORD *)v4 + 10) = *(_DWORD *)(a1 + 160);
    v4[3] = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 16LL);
    if ( (*(_BYTE *)(a1 + 28) & 1) == 0 && (v7 = *(_QWORD *)(a1 + 144)) != 0 )
      v4[4] = *(_QWORD *)(*(_QWORD *)(v7 + 16) + 16LL);
    else
      v4[4] = 0LL;
  }
}
