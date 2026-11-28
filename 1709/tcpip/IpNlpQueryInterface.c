/*
 * XREFs of IpNlpQueryInterface @ 0x1C0098B20
 * Callers:
 *     <none>
 * Callees:
 *     IppFindInterfaceByRequest @ 0x1C000BF8C (IppFindInterfaceByRequest.c)
 *     IppQueryInterface @ 0x1C000C4B4 (IppQueryInterface.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 */

__int64 __fastcall IpNlpQueryInterface(__int64 a1, __int64 a2)
{
  char v3; // bl
  __int64 v4; // rdx
  int v6; // r8d
  _QWORD *v7; // rax
  int v8; // eax
  unsigned int v9; // ecx
  __int64 InterfaceByRequest; // rax
  void *v12; // r11

  v3 = 0;
  v4 = *(_QWORD *)(a1 + 24);
  if ( v4 )
  {
    v6 = *(_DWORD *)(v4 + 376);
    if ( v6 )
      *(_DWORD *)a2 = v6 - *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v4 + 40LL) + 40LL);
    else
      *(_DWORD *)a2 = 0;
    *(_QWORD *)(a2 + 16) = v4 + 824;
    *(_QWORD *)(a2 + 24) = v4 + 840;
    *(_QWORD *)(a2 + 32) = *(_QWORD *)(v4 + 40);
    if ( (*(_BYTE *)(v4 + 400) & 0x10) != 0 || (v7 = *(_QWORD **)(v4 + 88)) != 0LL && (_QWORD *)*v7 != v7 )
      v3 = 1;
    *(_BYTE *)(a2 + 8) = v3;
    *(_BYTE *)(a2 + 9) = (*(_BYTE *)(v4 + 400) & 0x40) != 0;
    v8 = -1;
    v9 = *(_DWORD *)(v4 + 444);
    if ( v9 != -1 )
      v8 = v9 >> 1;
    *(_DWORD *)(a2 + 4) = 1000 * v8;
    return 0LL;
  }
  InterfaceByRequest = IppFindInterfaceByRequest(a1);
  if ( InterfaceByRequest )
  {
    IppQueryInterface(InterfaceByRequest, a2);
    if ( !*(_QWORD *)(a1 + 24) )
      *(_QWORD *)(a2 + 32) = 0LL;
    IppDereferenceInterface(v12);
    return 0LL;
  }
  return 3221226021LL;
}
