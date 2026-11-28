/*
 * XREFs of GetSystemWow64Directory2A @ 0x1800C91D0
 * Callers:
 *     GetSystemWow64DirectoryA @ 0x180079B60 (GetSystemWow64DirectoryA.c)
 * Callees:
 *     GetSystemWow64Directory2W @ 0x18005CF60 (GetSystemWow64Directory2W.c)
 */

UINT __cdecl GetSystemWow64Directory2A(LPSTR lpBuffer, UINT uSize, WORD ImageFileMachineType)
{
  UINT result; // eax
  unsigned __int16 v7; // bx
  WCHAR *Heap; // rax
  WCHAR *v9; // r14
  USHORT SystemWow64Directory2W; // ax
  USHORT v11; // ax
  NTSTATUS v12; // eax
  UINT Length; // ebx
  UNICODE_STRING SourceString; // [rsp+20h] [rbp-20h] BYREF
  _STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF

  LOWORD(result) = GetSystemWow64Directory2W(0LL, 0, ImageFileMachineType);
  v7 = result;
  if ( !(_WORD)result || (unsigned __int16)result > uSize )
    return (unsigned __int16)result;
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2LL * (unsigned __int16)result);
  v9 = Heap;
  if ( Heap )
  {
    SourceString.MaximumLength = 2 * v7;
    SourceString.Buffer = Heap;
    SystemWow64Directory2W = GetSystemWow64Directory2W(Heap, v7, ImageFileMachineType);
    SourceString.Length = SystemWow64Directory2W;
    if ( SystemWow64Directory2W <= (unsigned __int16)((unsigned __int16)(2 * v7) >> 1) && SystemWow64Directory2W )
    {
      SourceString.Length = 2 * SystemWow64Directory2W;
      v11 = -1;
      if ( uSize <= 0xFFFF )
        v11 = uSize;
      DestinationString.Length = 0;
      DestinationString.MaximumLength = v11;
      DestinationString.Buffer = lpBuffer;
      v12 = RtlUnicodeStringToAnsiString(&DestinationString, &SourceString, 0);
      if ( v12 >= 0 )
      {
        Length = DestinationString.Length;
        DestinationString.Buffer[DestinationString.Length] = 0;
      }
      else
      {
        RtlSetLastWin32Error(v12);
        Length = 0;
      }
    }
    else
    {
      Length = SystemWow64Directory2W;
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v9);
    return Length;
  }
  else
  {
    RtlSetLastWin32Error(0xEu);
    return 0;
  }
}
