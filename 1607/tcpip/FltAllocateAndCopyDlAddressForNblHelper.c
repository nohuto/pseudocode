/*
 * XREFs of FltAllocateAndCopyDlAddressForNblHelper @ 0x1C001E330
 * Callers:
 *     FlpSendPacketsHelper @ 0x1C0078670 (FlpSendPacketsHelper.c)
 * Callees:
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     Template_z @ 0x1C011CEEC (Template_z.c)
 */

_UNKNOWN **__fastcall FltAllocateAndCopyDlAddressForNblHelper(
        __int64 a1,
        __int64 a2,
        unsigned __int8 a3,
        const void *a4)
{
  _UNKNOWN **result; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  _UNKNOWN **v10; // rbx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = &retaddr;
  if ( a3 <= 0x20u )
  {
    result = (_UNKNOWN **)FsbAllocate(a2, a2);
    v10 = result;
    if ( result )
    {
      result[1] = 0LL;
      result[3] = result + 4;
      *((_DWORD *)result + 4) = 65537;
      *(_DWORD *)result = 2097536;
      memmove(result + 4, a4, a3);
      result = *(_UNKNOWN ***)(a1 + 264);
      *(_QWORD *)(a1 + 264) = v10;
      v10[1] = result;
    }
    else if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
    {
      return (_UNKNOWN **)Template_z(v8, &TCPIP_MEMORY_FAILURES, v9, L"DL address allocation helper (FLNG)");
    }
  }
  return result;
}
