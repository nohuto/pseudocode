/*
 * XREFs of ?GetSize@CFSItemResources@@UEAAJPEA_K@Z @ 0x1804552D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSItemResources::GetSize(CFSItemResources *this, unsigned __int64 *a2)
{
  if ( (*((_BYTE *)this + 44) & 0x10) == 0 || (*((_BYTE *)this + 48) & 0x10) != 0 )
    *a2 = *((_QWORD *)this + 8);
  else
    *a2 = 0LL;
  return 0LL;
}
