/*
 * XREFs of ?GetErrorLocation@CBadgeXMLParser@@UEAAJPEAI0@Z @ 0x1803EF150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBadgeXMLParser::GetErrorLocation(CBadgeXMLParser *this, unsigned int *a2, unsigned int *a3)
{
  unsigned int v3; // r9d
  unsigned int v4; // r10d
  unsigned int v5; // eax

  v3 = 0;
  v4 = 0;
  if ( !a2 || !a3 )
    v4 = -2147024809;
  if ( *((_DWORD *)this + 8) == -1 || *((_DWORD *)this + 9) == -1 )
    v4 = -2147467259;
  if ( a2 )
  {
    v5 = 0;
    if ( *((int *)this + 8) > 0 )
      v5 = *((_DWORD *)this + 8);
    *a2 = v5;
  }
  if ( a3 )
  {
    if ( *((int *)this + 9) > 0 )
      v3 = *((_DWORD *)this + 9);
    *a3 = v3;
  }
  return v4;
}
