/*
 * XREFs of ?SetCookie@CBackStackMediaPlayDataSource@@UEAAJK@Z @ 0x1802F0350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBackStackMediaPlayDataSource::SetCookie(CBackStackMediaPlayDataSource *this, int a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_DWORD *)this + 10) )
    return 2147947423LL;
  *((_DWORD *)this + 10) = a2;
  return result;
}
