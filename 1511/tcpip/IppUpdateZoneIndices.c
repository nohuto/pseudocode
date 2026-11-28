/*
 * XREFs of IppUpdateZoneIndices @ 0x1C008676C
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C008618C (IppCommitSetAllInterfaceParameters.c)
 * Callees:
 *     IppEnumerateAdaptiveTableEntry @ 0x1C0066B70 (IppEnumerateAdaptiveTableEntry.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C007AEDC (IppGetInterfaceScopeZoneInline.c)
 *     IppNotifyAddressChange @ 0x1C008913C (IppNotifyAddressChange.c)
 *     IppNotifyInterfaceChange @ 0x1C0089EE4 (IppNotifyInterfaceChange.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

char *__fastcall IppUpdateZoneIndices(unsigned int *a1, __int64 a2)
{
  _DWORD *v2; // r8
  int v4; // ecx
  bool v5; // si
  int v6; // ecx
  bool v7; // di
  __int64 v8; // r9
  char *result; // rax
  int v10; // ecx
  int v11; // edx
  int InterfaceScopeZoneInline; // eax
  __int64 v13; // r8
  int v14; // r9d
  __int64 v15; // r10
  _BYTE v16[32]; // [rsp+20h] [rbp-48h] BYREF

  v2 = (_DWORD *)(a2 + 8);
  v4 = *(_DWORD *)(a2 + 8);
  v5 = v4 != -1 && v4 != (a1[192] & 0xFFFFFFF);
  v6 = *(_DWORD *)(a2 + 20);
  v7 = v6 != -1 && v6 != (a1[195] & 0xFFFFFFF);
  v8 = 0LL;
  do
  {
    if ( *v2 != -1 )
    {
      v10 = a1[v8 + 192] & 0xFFFFFFF | (((_DWORD)v8 + 2) << 28);
      a1[v8 + 192] = v10;
      a1[v8 + 192] = v10 ^ (v10 ^ *v2) & 0xFFFFFFF;
    }
    v8 = (unsigned int)(v8 + 1);
    ++v2;
    result = (char *)(unsigned int)(v8 + 2);
  }
  while ( (int)result < 14 );
  if ( a1[8] && (v5 || v7) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)a1 + 4LL));
    IppNotifyInterfaceChange(a1, 0LL, 0LL, 0LL);
    memset(v16, 0, sizeof(v16));
    while ( 1 )
    {
      result = IppEnumerateAdaptiveTableEntry((_QWORD *)a1 + 74, (__int64)v16);
      if ( !result )
        break;
      v11 = *(_DWORD *)(*((_QWORD *)result - 7) + 8LL) >> 28;
      if ( v11 == 2 && v5 || v11 == 5 && v7 )
      {
        InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(a1, v11);
        *(_DWORD *)(v15 + 8) = v14 ^ (v14 ^ InterfaceScopeZoneInline) & 0xFFFFFFF;
        if ( *(_DWORD *)(v13 + 104) == 4 )
          IppNotifyAddressChange(v13, 0LL);
      }
    }
  }
  return result;
}
