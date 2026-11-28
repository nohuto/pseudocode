/*
 * XREFs of ?SetRoot@CUADBLog@@QEAAJPEAUHKEY__@@K@Z @ 0x180099F8C
 * Callers:
 *     ?Initialize@CUADBLog@@UEAAJPEAUHKEY__@@K@Z @ 0x18009A020 (-Initialize@CUADBLog@@UEAAJPEAUHKEY__@@K@Z.c)
 *     ??1CUADBLog@@MEAA@XZ @ 0x1804D2444 (--1CUADBLog@@MEAA@XZ.c)
 * Callees:
 *     SHRegDuplicateKey @ 0x18009D2A0 (SHRegDuplicateKey.c)
 */

__int64 __fastcall CUADBLog::SetRoot(CUADBLog *this, HKEY a2, int a3)
{
  _QWORD *v3; // rsi
  HKEY v5; // rcx
  int v6; // edi
  __int64 v9; // rdx

  v3 = (_QWORD *)((char *)this + 1208);
  v5 = (HKEY)*((_QWORD *)this + 151);
  v6 = 0;
  if ( v5 )
  {
    RegCloseKey(v5);
    *((_DWORD *)this + 304) = 0;
    *v3 = 0LL;
  }
  if ( a2 )
  {
    v9 = 131103LL;
    *((_DWORD *)this + 304) = a3;
    if ( !a3 )
      v9 = 131097LL;
    v6 = SHRegDuplicateKey(a2, v9, v3);
    if ( v6 >= 0 )
      *((_DWORD *)this + 305) = 1;
  }
  return (unsigned int)v6;
}
