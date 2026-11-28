/*
 * XREFs of IppUpdateZoneIndices @ 0x1C00A7364
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C00A6DBC (IppCommitSetAllInterfaceParameters.c)
 * Callees:
 *     IppGetInterfaceScopeZoneInline @ 0x1C001C51C (IppGetInterfaceScopeZoneInline.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C00201B4 (IppEnumerateAdaptiveTableEntry.c)
 *     IppNotifyInterfaceChange @ 0x1C00A9428 (IppNotifyInterfaceChange.c)
 *     IppNotifyAddressChange @ 0x1C00AAD04 (IppNotifyAddressChange.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

char *__fastcall IppUpdateZoneIndices(unsigned int *a1, __int64 a2)
{
  _DWORD *v2; // r9
  int v4; // ecx
  bool v5; // si
  int v6; // ecx
  bool v7; // di
  int i; // r8d
  char *result; // rax
  __int64 v10; // rdx
  int v11; // ecx
  int v12; // edx
  int InterfaceScopeZoneInline; // eax
  __int64 v14; // r9
  int v15; // r10d
  __int64 v16; // r11
  _BYTE v17[32]; // [rsp+20h] [rbp-48h] BYREF

  v2 = (_DWORD *)(a2 + 8);
  v4 = *(_DWORD *)(a2 + 8);
  v5 = v4 != -1 && v4 != (a1[194] & 0xFFFFFFF);
  v6 = *(_DWORD *)(a2 + 20);
  v7 = v6 != -1 && v6 != (a1[197] & 0xFFFFFFF);
  for ( i = 2; i < 14; ++i )
  {
    result = (char *)(unsigned int)(i - 2);
    if ( *v2 != -1 )
    {
      v10 = (unsigned int)result;
      v11 = (i << 28) | a1[(_QWORD)result + 194] & 0xFFFFFFF;
      a1[(unsigned int)result + 194] = v11;
      result = (char *)(v11 ^ (*v2 ^ v11) & 0xFFFFFFFu);
      a1[v10 + 194] = (unsigned int)result;
    }
    ++v2;
  }
  if ( a1[8] && (v5 || v7) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)a1 + 20LL));
    IppNotifyInterfaceChange(a1, 0LL, 0LL, 0LL);
    memset(v17, 0, sizeof(v17));
    while ( 1 )
    {
      result = IppEnumerateAdaptiveTableEntry((_QWORD *)a1 + 75, (__int64)v17);
      if ( !result )
        break;
      v12 = *(_DWORD *)(*((_QWORD *)result - 7) + 8LL) >> 28;
      if ( v12 == 2 && v5 || v12 == 5 && v7 )
      {
        InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(a1, v12);
        *(_DWORD *)(v16 + 8) = v15 ^ (v15 ^ InterfaceScopeZoneInline) & 0xFFFFFFF;
        if ( *(_DWORD *)(v14 + 104) == 4 )
          IppNotifyAddressChange(v14, 0LL);
      }
    }
  }
  return result;
}
