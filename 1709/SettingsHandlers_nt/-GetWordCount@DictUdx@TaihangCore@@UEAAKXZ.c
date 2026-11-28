/*
 * XREFs of ?GetWordCount@DictUdx@TaihangCore@@UEAAKXZ @ 0x18022EA50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TaihangCore::DictUdx::GetWordCount(TaihangCore::DictUdx *this)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *((_QWORD *)this + 1);
  result = 0LL;
  if ( v1 )
    return *(unsigned int *)(v1 + 12);
  return result;
}
