/*
 * XREFs of GetModuleFileNameA @ 0x180056EF0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     GetModuleFileNameW @ 0x180057020 (GetModuleFileNameW.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     RtlUnicodeStringToAnsiString_0 @ 0x180079DF0 (RtlUnicodeStringToAnsiString_0.c)
 */

DWORD __stdcall GetModuleFileNameA(HMODULE hModule, LPSTR lpFilename, DWORD nSize)
{
  DWORD v3; // edi
  WCHAR *Heap; // rax
  DWORD ModuleFileNameW; // eax
  int v8; // eax
  NTSTATUS v9; // ecx
  NTSTATUS v11; // ecx
  DWORD Length; // [rsp+20h] [rbp-38h]
  UNICODE_STRING SourceString; // [rsp+28h] [rbp-30h] BYREF
  _STRING DestinationString; // [rsp+38h] [rbp-20h] BYREF

  v3 = nSize;
  if ( nSize > 0x7FFF )
  {
    v3 = 0x7FFF;
  }
  else if ( !nSize )
  {
    v11 = -1073741789;
LABEL_16:
    BaseSetLastNTError(v11);
    return 0;
  }
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, (unsigned __int16)(2 * v3));
  SourceString.Buffer = Heap;
  if ( !Heap )
  {
    v11 = -1073741801;
    goto LABEL_16;
  }
  SourceString.MaximumLength = 2 * v3;
  ModuleFileNameW = GetModuleFileNameW(hModule, Heap, v3);
  Length = ModuleFileNameW;
  if ( ModuleFileNameW && v3 )
  {
    SourceString.Length = 2 * ModuleFileNameW;
    DestinationString.Buffer = lpFilename;
    DestinationString.MaximumLength = v3;
    v8 = pfnUnicodeStringToEightBitString(&DestinationString, &SourceString, 0);
    if ( v8 < 0 )
    {
      if ( v8 == -2147483643 )
      {
        Length = v3;
        lpFilename[v3 - 1] = 0;
        v9 = -1073741789;
      }
      else
      {
        Length = 0;
        v9 = v8;
      }
      BaseSetLastNTError(v9);
    }
    else
    {
      Length = DestinationString.Length;
      lpFilename[DestinationString.Length] = 0;
    }
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, SourceString.Buffer);
  return Length;
}
