/*
 * XREFs of sub_180330550 @ 0x180330550
 * Callers:
 *     sub_180163FC0 @ 0x180163FC0 (sub_180163FC0.c)
 *     sub_18030BEB0 @ 0x18030BEB0 (sub_18030BEB0.c)
 *     sub_180310A30 @ 0x180310A30 (sub_180310A30.c)
 *     sub_180310C20 @ 0x180310C20 (sub_180310C20.c)
 *     sub_18031F40C @ 0x18031F40C (sub_18031F40C.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180330550(DirectUI::Element *a1, const struct _GUID *a2, void **a3)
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
      v6 = (char *)a1 + 192;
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
      v6 = (char *)a1 + 200;
      goto LABEL_12;
    }
LABEL_11:
    v6 = 0LL;
    goto LABEL_12;
  }
  return DirectUI::Element::QueryInterface(a1, a2, a3);
}
