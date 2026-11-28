/*
 * XREFs of ?Initialize@CUADBLog@@UEAAJPEAUHKEY__@@K@Z @ 0x180086390
 * Callers:
 *     ?CUADBLog_Create@@YAPEAVCUADBLog@@XZ @ 0x180032948 (-CUADBLog_Create@@YAPEAVCUADBLog@@XZ.c)
 * Callees:
 *     ?SetRoot@CUADBLog@@QEAAJPEAUHKEY__@@K@Z @ 0x1800861D4 (-SetRoot@CUADBLog@@QEAAJPEAUHKEY__@@K@Z.c)
 */

__int64 __fastcall CUADBLog::Initialize(CUADBLog *this, HKEY a2, int a3)
{
  __int64 result; // rax
  _WORD *v5; // rax
  int v6; // r9d
  __int64 v7; // rdx
  __int16 v8; // cx

  result = CUADBLog::SetRoot(this, a2, a3);
  if ( (int)result >= 0 )
  {
    v5 = (_WORD *)((char *)this + 104);
    v6 = 0;
    v7 = 260LL;
    while ( v7 != -2147483386 )
    {
      v8 = *(_WORD *)((char *)v5 + (char *)L"UEME_CTLCUACount:ctor" - ((char *)this + 104));
      if ( !v8 )
        break;
      *v5++ = v8;
      if ( !--v7 )
      {
        --v5;
        v6 = -2147024774;
        break;
      }
    }
    *v5 = 0;
    result = (unsigned int)v6;
    if ( v6 >= 0 )
      *((_DWORD *)this + 158) = 1;
  }
  return result;
}
