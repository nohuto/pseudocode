/*
 * XREFs of ?SetKey@CAssocShellElement@@UEAAJPEBG@Z @ 0x1800A4E80
 * Callers:
 *     ?AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z @ 0x1800755A4 (-AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CAssocShellElement::SetKey(char **this, char *a2)
{
  return CAssocShellElement::SetKeyInternal(this - 5, a2);
}
