/*
 * XREFs of USBPORTSVC_LogEntry @ 0x1C00017D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORTSVC_LogEntry(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 result; // rax
  __int64 v7; // rdx

  result = a1 - 7168;
  if ( *(_DWORD *)(a1 - 7168) != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, a1 - 7168, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(result + 40) )
  {
    v7 = *(_QWORD *)(result + 40)
       + 32LL
       * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(result + 24)) & *(_DWORD *)(result + 32));
    *(_QWORD *)(v7 + 16) = a5;
    result = a6;
    *(_QWORD *)(v7 + 24) = a6;
    *(_DWORD *)v7 = a3;
    *(_QWORD *)(v7 + 8) = a4;
  }
  return result;
}
