/*
 * XREFs of ?IsMounted@CMtPtLocal@@UEAAHXZ @ 0x18037B1D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CMtPtLocal::IsMounted(CMtPtLocal *this)
{
  __int64 v1; // rdx
  _BOOL8 result; // rax

  v1 = *((_QWORD *)this + 72);
  result = 1LL;
  if ( v1 )
    return (*(_BYTE *)(v1 + 32) & 4) == 0;
  return result;
}
