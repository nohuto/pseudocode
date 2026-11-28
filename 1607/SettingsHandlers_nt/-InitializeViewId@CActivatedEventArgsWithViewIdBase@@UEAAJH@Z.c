/*
 * XREFs of ?InitializeViewId@CActivatedEventArgsWithViewIdBase@@UEAAJH@Z @ 0x1802821B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CActivatedEventArgsWithViewIdBase::InitializeViewId(CActivatedEventArgsWithViewIdBase *this, int a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( *((_DWORD *)this + 4) )
  {
    v2 = -2147418113;
    RoOriginateError(2147549183LL, 0LL);
  }
  else
  {
    *((_DWORD *)this + 4) = a2;
  }
  return v2;
}
