/*
 * XREFs of bi_flush @ 0x18014DD14
 * Callers:
 *     _tr_align @ 0x18014D808 (_tr_align.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall bi_flush(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 5900);
  if ( (_DWORD)result == 16 )
  {
    *(_BYTE *)((int)(*(_DWORD *)(a1 + 40))++ + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
    *(_BYTE *)((int)(*(_DWORD *)(a1 + 40))++ + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
    result = 0LL;
    *(_DWORD *)(a1 + 5900) = 0;
  }
  else
  {
    if ( (int)result < 8 )
      return result;
    *(_BYTE *)((int)(*(_DWORD *)(a1 + 40))++ + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
    *(_DWORD *)(a1 + 5900) -= 8;
    result = *(unsigned __int8 *)(a1 + 5897);
  }
  *(_WORD *)(a1 + 5896) = result;
  return result;
}
