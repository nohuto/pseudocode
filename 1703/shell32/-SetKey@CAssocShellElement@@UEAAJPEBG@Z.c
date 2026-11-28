/*
 * XREFs of ?SetKey@CAssocShellElement@@UEAAJPEBG@Z @ 0x180007210
 * Callers:
 *     ?AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z @ 0x180006D54 (-AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocShellElement::SetKey(CAssocShellElement *this, const unsigned __int16 *a2)
{
  return CAssocShellElement::SetKeyInternal((CAssocShellElement *)((char *)this - 40), a2);
}
