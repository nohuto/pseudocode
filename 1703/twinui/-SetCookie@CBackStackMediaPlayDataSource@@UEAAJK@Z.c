/*
 * XREFs of ?SetCookie@CBackStackMediaPlayDataSource@@UEAAJK@Z @ 0x1801E9CA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBackStackMediaPlayDataSource::SetCookie(CBackStackMediaPlayDataSource *this, unsigned int dwCookie)
{
  __int64 result; // rax

  result = *(_DWORD *)&this->gap28 != 0 ? 0x8007139F : 0;
  if ( !*(_DWORD *)&this->gap28 )
    *(_DWORD *)&this->gap28 = dwCookie;
  return result;
}
