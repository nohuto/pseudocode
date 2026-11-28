/*
 * XREFs of IppValidateSetAllInterfaceParameters @ 0x1C008695C
 * Callers:
 *     IpSetAllInterfaceParameters @ 0x1C0086150 (IpSetAllInterfaceParameters.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     IppFindInterfaceByLuid @ 0x1C00616BC (IppFindInterfaceByLuid.c)
 *     IppValidateSetAllInterfaceParametersHelper @ 0x1C0086A00 (IppValidateSetAllInterfaceParametersHelper.c)
 */

__int64 __fastcall IppValidateSetAllInterfaceParameters(__int64 a1)
{
  _QWORD *v2; // rdx
  __int64 v3; // rbp
  volatile signed __int32 *InterfaceByLuid; // rax
  volatile signed __int32 *v5; // rdi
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
  InterfaceByLuid = IppFindInterfaceByLuid(v3, v2);
  v5 = InterfaceByLuid;
  if ( !InterfaceByLuid )
    return 3221226021LL;
  v6 = *(_QWORD *)(a1 + 32);
  if ( !v6 )
  {
    if ( *(_DWORD *)(a1 + 48) == 4 )
      goto LABEL_7;
    return 3221225485LL;
  }
  v7 = IppValidateSetAllInterfaceParametersHelper(
         v3,
         *((_QWORD *)InterfaceByLuid + 5),
         *(_QWORD *)(a1 + 32),
         InterfaceByLuid);
  if ( v7 >= 0 )
  {
    v8 = *(_DWORD *)(v6 + 48);
    if ( v8 != -1 && v8 != *((_DWORD *)v5 + 132) )
    {
      v7 = -1073741811;
      goto LABEL_12;
    }
LABEL_7:
    *(_QWORD *)(a1 + 56) = v5;
    return 0LL;
  }
LABEL_12:
  IppDereferenceInterface((PVOID)v5);
  return (unsigned int)v7;
}
