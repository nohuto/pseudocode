/*
 * XREFs of ?GetHash@SyntheticTriggerDef@Diagnostics@Microsoft@@UEBA_KXZ @ 0x180138AC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::SyntheticTriggerDef::GetHash(
        Microsoft::Diagnostics::SyntheticTriggerDef *this)
{
  _QWORD *v1; // rax
  unsigned __int64 v2; // rdx
  unsigned __int64 v3; // r8
  char *v4; // r9

  v1 = (_QWORD *)((char *)this + 8);
  v2 = 0LL;
  v3 = *((_QWORD *)this + 3);
  if ( v3 >= 2 )
  {
    v4 = (char *)this + 8;
    if ( *((_QWORD *)this + 4) >= 8uLL )
    {
      v4 = (char *)*v1;
      v1 = (_QWORD *)*v1;
    }
    v2 = *(unsigned __int16 *)&v4[2 * v3 - 2] | (unsigned __int64)(*((unsigned __int16 *)v1 + v3 - 2) << 16);
  }
  return v2 ^ *((unsigned __int8 *)this + 40);
}
