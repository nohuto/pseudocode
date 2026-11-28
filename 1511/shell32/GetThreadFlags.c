/*
 * XREFs of GetThreadFlags @ 0x1800A8DB0
 * Callers:
 *     GetThreadIconCache @ 0x1800A8A1C (GetThreadIconCache.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetThreadFlags(int a1, unsigned int *a2)
{
  signed int v4; // ebx
  DWORD *v5; // rax
  unsigned int Value; // edi
  signed int LastError; // eax

  *a2 = 0;
  v4 = -2147467259;
  if ( *(_DWORD *)Global_WindowsStorage_tlsThreadFlags() != -1 )
  {
    v5 = (DWORD *)Global_WindowsStorage_tlsThreadFlags();
    Value = (unsigned int)TlsGetValue(*v5);
    LastError = GetLastError();
    v4 = LastError;
    if ( LastError > 0 )
      v4 = (unsigned __int16)LastError | 0x80070000;
    if ( v4 >= 0 )
      *a2 = a1 & Value;
  }
  return (unsigned int)v4;
}
