/*
 * XREFs of IppValidateSetAllInterfaceParameters @ 0x1C008EEEC
 * Callers:
 *     IpSetAllInterfaceParameters @ 0x1C008E630 (IpSetAllInterfaceParameters.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C007138C (IppIsCompartmentAccessibleByThread.c)
 *     IppFindInterfaceByLuid @ 0x1C007797C (IppFindInterfaceByLuid.c)
 *     IppValidateSetAllInterfaceParametersHelper @ 0x1C008EFB4 (IppValidateSetAllInterfaceParametersHelper.c)
 */

__int64 __fastcall IppValidateSetAllInterfaceParameters(__int64 a1)
{
  _QWORD *v2; // rdx
  __int64 v3; // rbp
  __int64 *InterfaceByLuid; // rax
  __int64 *v5; // rdi
  __int64 v6; // rsi
  int v7; // ebp
  int v8; // eax

  v2 = *(_QWORD **)(a1 + 16);
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  if ( *(_DWORD *)(a1 + 24) != 8 )
    return 3221225485LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( (*(_DWORD *)(a1 + 48) & 0xFFFFFFFB) != 0 )
    return 3221225485LL;
  InterfaceByLuid = (__int64 *)IppFindInterfaceByLuid(v3, v2);
  v5 = InterfaceByLuid;
  if ( !InterfaceByLuid )
    return 3221226021LL;
  if ( !IppIsCompartmentAccessibleByThread(*InterfaceByLuid, 0LL, 1) )
  {
    IppDereferenceInterface(v5);
    v5 = 0LL;
  }
  if ( !v5 )
    return 3221226021LL;
  v6 = *(_QWORD *)(a1 + 32);
  if ( !v6 )
  {
    if ( *(_DWORD *)(a1 + 48) == 4 )
      goto LABEL_10;
    return 3221225485LL;
  }
  v7 = IppValidateSetAllInterfaceParametersHelper(v3, v5[5], *(_QWORD *)(a1 + 32), v5);
  if ( v7 >= 0 )
  {
    v8 = *(_DWORD *)(v6 + 48);
    if ( v8 != -1 && v8 != *((_DWORD *)v5 + 134) )
    {
      v7 = -1073741811;
      goto LABEL_15;
    }
LABEL_10:
    *(_QWORD *)(a1 + 56) = v5;
    return 0LL;
  }
LABEL_15:
  IppDereferenceInterface(v5);
  return (unsigned int)v7;
}
