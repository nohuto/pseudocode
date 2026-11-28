/*
 * XREFs of GetComputerNameExA @ 0x180077330
 * Callers:
 *     <none>
 * Callees:
 *     GetComputerNameExW @ 0x18001B510 (GetComputerNameExW.c)
 *     BasepUnicodeToAnsi @ 0x180077470 (BasepUnicodeToAnsi.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

BOOL __stdcall GetComputerNameExA(COMPUTER_NAME_FORMAT NameType, LPSTR lpBuffer, LPDWORD nSize)
{
  WCHAR *v3; // rbx
  WCHAR *Heap; // rax
  ULONG v6; // ecx
  int v7; // edi
  DWORD nSizea[4]; // [rsp+20h] [rbp-B8h] BYREF
  WCHAR Buffer[64]; // [rsp+30h] [rbp-A8h] BYREF

  nSizea[0] = 64;
  v3 = Buffer;
  if ( !nSize || !lpBuffer && *nSize )
  {
    v6 = 87;
    goto LABEL_14;
  }
  if ( !GetComputerNameExW(NameType, Buffer, nSizea) )
  {
    if ( NtCurrentTeb()->LastErrorValue != 234 )
      return 0;
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2LL * nSizea[0]);
    v3 = Heap;
    if ( !Heap )
    {
      v6 = 8;
LABEL_14:
      RtlSetLastWin32Error(v6);
      return 0;
    }
    if ( !GetComputerNameExW(NameType, Heap, nSizea) )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
      return 0;
    }
  }
  v7 = BasepUnicodeToAnsi(v3);
  if ( v3 != Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
  return v7;
}
