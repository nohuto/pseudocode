/*
 * XREFs of sub_180334160 @ 0x180334160
 * Callers:
 *     sub_180164020 @ 0x180164020 (sub_180164020.c)
 *     sub_18031F40C @ 0x18031F40C (sub_18031F40C.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180334160(DirectUI::Element *a1, const struct _GUID *a2, void **a3)
{
  __int64 v4; // rcx
  int result; // eax
  char *v6; // r9
  __int64 v7; // rcx

  v4 = *(_QWORD *)&a2->Data1 - 0x454E7589FA456564LL;
  if ( *(_QWORD *)&a2->Data1 == 0x454E7589FA456564LL )
    v4 = *(_QWORD *)a2->Data4 + 0x12E30135584D854FLL;
  result = 0;
  if ( !v4 )
  {
    if ( a1 )
    {
      v6 = (char *)a1 + 240;
LABEL_12:
      *a3 = v6;
      return result;
    }
    goto LABEL_11;
  }
  v7 = *(_QWORD *)&a2->Data1 - 0x4DDEAFC56FE24C20LL;
  if ( *(_QWORD *)&a2->Data1 == 0x4DDEAFC56FE24C20LL )
    v7 = *(_QWORD *)a2->Data4 - 0x57BE0DD2C82159A4LL;
  if ( !v7 )
  {
    if ( a1 )
    {
      v6 = (char *)a1 + 192;
      goto LABEL_12;
    }
LABEL_11:
    v6 = 0LL;
    goto LABEL_12;
  }
  return DirectUI::Element::QueryInterface(a1, a2, a3);
}
