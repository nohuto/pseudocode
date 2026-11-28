/*
 * XREFs of ?_AddTimeSample@CDragDropHelper@@AEAAHPEBUtagPOINT@@K@Z @ 0x1802183E4
 * Callers:
 *     ?_AutoScroll@CDragDropHelper@@AEAAHPEAUHWND__@@PEBUtagPOINT@@@Z @ 0x180218788 (-_AutoScroll@CDragDropHelper@@AEAAHPEAUHWND__@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDragDropHelper::_AddTimeSample(CDragDropHelper *this, const struct tagPOINT *a2, int a3)
{
  unsigned __int64 v4; // rax
  int v5; // ecx
  __int64 result; // rax

  *(struct tagPOINT *)((char *)this + 8 * *((int *)this + 316) + 1276) = *a2;
  *((_DWORD *)this + (*((_DWORD *)this + 316))++ + 325) = a3;
  v4 = *((int *)this + 316);
  if ( (_DWORD)v4 == 3 )
    *((_DWORD *)this + 318) = 1;
  v5 = v4 % 3;
  result = *((unsigned int *)this + 318);
  *((_DWORD *)this + 316) = v5;
  return result;
}
