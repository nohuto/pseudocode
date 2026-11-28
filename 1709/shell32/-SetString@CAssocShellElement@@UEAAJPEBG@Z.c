/*
 * XREFs of ?SetString@CAssocShellElement@@UEAAJPEBG@Z @ 0x1800A4E90
 * Callers:
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x1800A3570 (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x1800BB1AC (-AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CAssocShellElement::SetString(char **this, char *a2)
{
  return CAssocShellElement::SetKeyInternal(this - 4, a2);
}
