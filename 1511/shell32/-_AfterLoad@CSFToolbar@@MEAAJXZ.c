/*
 * XREFs of ?_AfterLoad@CSFToolbar@@MEAAJXZ @ 0x180547BA0
 * Callers:
 *     ?_AfterLoad@CMenuSFToolbar@@MEAAJXZ @ 0x180555F20 (-_AfterLoad@CMenuSFToolbar@@MEAAJXZ.c)
 * Callees:
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 */

HRESULT __fastcall CSFToolbar::_AfterLoad(CSFToolbar *this)
{
  const ITEMIDLIST *v1; // rdx
  HRESULT result; // eax

  v1 = (const ITEMIDLIST *)*((_QWORD *)this + 26);
  result = 0;
  if ( v1 )
  {
    *((_DWORD *)this + 92) |= 0x20u;
    if ( !*((_QWORD *)this + 27) )
    {
      *((_DWORD *)this + 92) |= 0x20000u;
      return SHBindToObject(0LL, v1, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)this + 27);
    }
  }
  return result;
}
