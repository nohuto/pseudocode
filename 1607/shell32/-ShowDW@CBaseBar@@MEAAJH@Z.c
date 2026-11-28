/*
 * XREFs of ?ShowDW@CBaseBar@@MEAAJH@Z @ 0x18051BD70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBaseBar::ShowDW(CBaseBar *this, int a2)
{
  unsigned int v2; // r8d
  BOOL v3; // r9d
  __int64 v5; // rcx

  v2 = 0;
  v3 = a2 != 0;
  if ( (*((_BYTE *)this + 104) & 1) == v3 )
    return 0LL;
  *((_DWORD *)this + 26) ^= (v3 ^ (unsigned __int8)*((_DWORD *)this + 26)) & 1;
  v5 = *((_QWORD *)this + 9);
  if ( !v5 )
    return 2147549183LL;
  LOBYTE(v2) = a2 != 0;
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 56LL))(v5, v2);
}
