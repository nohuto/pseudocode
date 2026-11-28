/*
 * XREFs of sub_180335AA0 @ 0x180335AA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall sub_180335AA0(DirectUI::Element *a1, const struct _GUID *a2, void **a3)
{
  int result; // eax
  __int64 v5; // rcx
  char *v6; // r9
  __int64 v7; // rcx

  result = 0;
  v5 = *(_QWORD *)&a2->Data1 - 0x4EAD7488CBF8D0A6LL;
  if ( *(_QWORD *)&a2->Data1 == 0x4EAD7488CBF8D0A6LL )
    v5 = *(_QWORD *)a2->Data4 - 0x15EE759D1D47409CLL;
  if ( !v5 )
  {
    if ( a1 )
    {
      v6 = (char *)a1 + 360;
LABEL_12:
      *a3 = v6;
      return result;
    }
    goto LABEL_11;
  }
  v7 = *(_QWORD *)&a2->Data1 - 0x4D4797675827591BLL;
  if ( *(_QWORD *)&a2->Data1 == 0x4D4797675827591BLL )
    v7 = *(_QWORD *)a2->Data4 + 0x4F2125A8953C295BLL;
  if ( !v7 )
  {
    if ( a1 )
    {
      v6 = (char *)a1 + 368;
      goto LABEL_12;
    }
LABEL_11:
    v6 = 0LL;
    goto LABEL_12;
  }
  return DirectUI::Element::QueryInterface(a1, a2, a3);
}
