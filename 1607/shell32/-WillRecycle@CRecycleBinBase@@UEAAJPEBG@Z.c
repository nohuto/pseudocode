/*
 * XREFs of ?WillRecycle@CRecycleBinBase@@UEAAJPEBG@Z @ 0x1800AFA30
 * Callers:
 *     ?WillRecycle@CRecycleBinManager@@UEAAJPEBG@Z @ 0x1800AF070 (-WillRecycle@CRecycleBinManager@@UEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRecycleBinBase::WillRecycle(LPCWCH *this, LPCWCH lpString2)
{
  if ( *((_DWORD *)this + 14) )
    return CRecycleBinBase::_WillRecycle(this, lpString2);
  else
    return 2147500037LL;
}
