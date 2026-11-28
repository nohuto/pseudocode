/*
 * XREFs of ?InitTimerTickInterval@CUserEventTimer@@UEAAJI@Z @ 0x1803B7080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CUserEventTimer::InitTimerTickInterval(CUserEventTimer *this, int a2)
{
  _DWORD *v2; // rax
  int v4; // eax

  v2 = (_DWORD *)*((_QWORD *)this + 2);
  if ( v2 )
    LODWORD(v2) = *v2;
  if ( (int)v2 > 0 )
    return 2147500037LL;
  v4 = 5000;
  if ( a2 )
    v4 = a2;
  *((_DWORD *)this + 11) = v4;
  return 0LL;
}
