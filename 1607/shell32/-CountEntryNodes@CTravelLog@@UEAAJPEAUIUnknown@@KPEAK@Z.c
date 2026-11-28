/*
 * XREFs of ?CountEntryNodes@CTravelLog@@UEAAJPEAUIUnknown@@KPEAK@Z @ 0x1803AC610
 * Callers:
 *     <none>
 * Callees:
 *     ?CanInvoke@CTravelEntry@@QEAAHPEAUIUnknown@@H@Z @ 0x18018F2E8 (-CanInvoke@CTravelEntry@@QEAAHPEAUIUnknown@@H@Z.c)
 */

__int64 __fastcall CTravelLog::CountEntryNodes(CTravelLog *this, struct IUnknown *a2, char a3, unsigned int *a4)
{
  unsigned int v4; // esi
  BOOL v9; // ebx
  __int64 i; // rdi
  __int64 j; // rdi

  v4 = 0;
  v9 = 1;
  if ( *((_QWORD *)this + 4) )
  {
    if ( (a3 & 0x10) != 0 )
    {
      for ( i = *((_QWORD *)this + 6); i != *((_QWORD *)this + 4); i = *(_QWORD *)(i + 128) )
      {
        if ( (unsigned int)CTravelEntry::CanInvoke((CTravelEntry *)i, a2, v9) )
        {
          ++v4;
          v9 = v9 && *(_DWORD *)(i + 36) == 2;
        }
      }
    }
    if ( (a3 & 1) != 0 && (unsigned int)CTravelEntry::CanInvoke(*((CTravelEntry **)this + 4), a2, v9) )
    {
      ++v4;
      v9 = v9 && *(_DWORD *)(*((_QWORD *)this + 4) + 36LL) == 2;
    }
    if ( (a3 & 0x20) != 0 )
    {
      for ( j = *(_QWORD *)(*((_QWORD *)this + 4) + 128LL); j; j = *(_QWORD *)(j + 128) )
      {
        if ( (unsigned int)CTravelEntry::CanInvoke((CTravelEntry *)j, a2, v9) )
        {
          ++v4;
          v9 = v9 && *(_DWORD *)(j + 36) == 2;
        }
      }
    }
    *a4 = v4;
  }
  else
  {
    *a4 = 0;
  }
  return 0LL;
}
