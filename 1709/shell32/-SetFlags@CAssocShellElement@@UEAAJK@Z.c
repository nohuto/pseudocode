/*
 * XREFs of ?SetFlags@CAssocShellElement@@UEAAJK@Z @ 0x1800A4E70
 * Callers:
 *     ?AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z @ 0x1800755A4 (-AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocShellElement::SetFlags(CAssocShellElement *this, int a2)
{
  *((_DWORD *)this + 38) = a2;
  return 0LL;
}
