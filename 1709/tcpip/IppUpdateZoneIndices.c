/*
 * XREFs of IppUpdateZoneIndices @ 0x1C001C000
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C001B978 (IppCommitSetAllInterfaceParameters.c)
 * Callees:
 *     IppNotifyInterfaceChange @ 0x1C0009E0C (IppNotifyInterfaceChange.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C0015F14 (IppEnumerateAdaptiveTableEntry.c)
 *     IppNotifyAddressChange @ 0x1C00164E0 (IppNotifyAddressChange.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C009BF0C (IppGetInterfaceScopeZoneInline.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

void __fastcall IppUpdateZoneIndices(__int64 a1, __int64 a2)
{
  _DWORD *v2; // r8
  int v4; // ecx
  bool v5; // si
  int v6; // ecx
  bool v7; // di
  int i; // r9d
  __int64 v9; // rdx
  int v10; // ecx
  char *v11; // rax
  __int64 v12; // rdx
  int InterfaceScopeZoneInline; // eax
  __int64 v14; // r9
  int v15; // r10d
  __int64 v16; // r11
  _BYTE v17[32]; // [rsp+30h] [rbp-48h] BYREF

  v2 = (_DWORD *)(a2 + 8);
  v4 = *(_DWORD *)(a2 + 8);
  v5 = v4 != -1 && v4 != (*(_DWORD *)(a1 + 776) & 0xFFFFFFF);
  v6 = *(_DWORD *)(a2 + 20);
  v7 = v6 != -1 && v6 != (*(_DWORD *)(a1 + 788) & 0xFFFFFFF);
  for ( i = 2; i < 14; ++i )
  {
    if ( *v2 != -1 )
    {
      v9 = (unsigned int)(i - 2);
      v10 = (i << 28) | *(_DWORD *)(a1 + 4 * v9 + 776) & 0xFFFFFFF;
      *(_DWORD *)(a1 + 4 * v9 + 776) = v10;
      *(_DWORD *)(a1 + 4 * v9 + 776) = v10 ^ (*v2 ^ v10) & 0xFFFFFFF;
    }
    ++v2;
  }
  if ( *(_DWORD *)(a1 + 32) && (v5 || v7) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)a1 + 20LL));
    IppNotifyInterfaceChange(a1, 0, 0, 0LL, 2);
    memset(v17, 0, sizeof(v17));
    while ( 1 )
    {
      v11 = IppEnumerateAdaptiveTableEntry((_QWORD *)(a1 + 600), (__int64)v17);
      if ( !v11 )
        break;
      v12 = *(_DWORD *)(*((_QWORD *)v11 - 7) + 8LL) >> 28;
      if ( (_DWORD)v12 == 2 && v5 || (_DWORD)v12 == 5 && v7 )
      {
        InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(a1, v12);
        *(_DWORD *)(v16 + 8) = v15 ^ (v15 ^ InterfaceScopeZoneInline) & 0xFFFFFFF;
        if ( *(_DWORD *)(v14 + 104) == 4 )
          IppNotifyAddressChange(v14, 0, 9);
      }
    }
  }
}
