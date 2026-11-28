/*
 * XREFs of ?Initialize@CUADBLog@@UEAAJPEAUHKEY__@@K@Z @ 0x18008DEF0
 * Callers:
 *     ?CUADBLog_Create@@YAPEAVCUADBLog@@XZ @ 0x18008B894 (-CUADBLog_Create@@YAPEAVCUADBLog@@XZ.c)
 * Callees:
 *     ?SetRoot@CUADBLog@@QEAAJPEAUHKEY__@@K@Z @ 0x18008DE54 (-SetRoot@CUADBLog@@QEAAJPEAUHKEY__@@K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CUADBLog::Initialize(CUADBLog *this, HKEY a2, int a3)
{
  __int64 result; // rax

  result = CUADBLog::SetRoot(this, a2, a3);
  if ( (int)result >= 0 )
  {
    result = StringCchCopyW((unsigned __int16 *)this + 52, 0x104uLL, L"UEME_CTLCUACount:ctor");
    if ( (int)result >= 0 )
      *((_DWORD *)this + 158) = 1;
  }
  return result;
}
