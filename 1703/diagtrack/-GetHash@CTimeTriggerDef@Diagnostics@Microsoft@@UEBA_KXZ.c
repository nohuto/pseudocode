/*
 * XREFs of ?GetHash@CTimeTriggerDef@Diagnostics@Microsoft@@UEBA_KXZ @ 0x18015E4B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::CTimeTriggerDef::GetHash(
        Microsoft::Diagnostics::CTimeTriggerDef *this)
{
  __int64 v1; // rdx
  _QWORD *v2; // rax
  __int64 v3; // r8

  v1 = 0LL;
  v2 = (_QWORD *)((char *)this + 40);
  v3 = 2LL;
  do
  {
    v1 ^= *v2++;
    --v3;
  }
  while ( v3 );
  return v1 + *((_QWORD *)this + 8) + *((unsigned __int8 *)this + 56);
}
