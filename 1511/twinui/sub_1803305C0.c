/*
 * XREFs of sub_1803305C0 @ 0x1803305C0
 * Callers:
 *     sub_180163FD0 @ 0x180163FD0 (sub_180163FD0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1803305C0(DirectUI::Element *a1, const struct _GUID *a2, void **a3)
{
  __int64 v3; // r9
  int result; // eax
  char *v5; // rcx

  v3 = *(_QWORD *)&a2->Data1 - 0x4DDEAFC56FE24C20LL;
  if ( *(_QWORD *)&a2->Data1 == 0x4DDEAFC56FE24C20LL )
    v3 = *(_QWORD *)a2->Data4 - 0x57BE0DD2C82159A4LL;
  result = 0;
  if ( v3 )
    return DirectUI::Element::QueryInterface(a1, a2, a3);
  if ( a1 )
    v5 = (char *)a1 + 192;
  else
    v5 = 0LL;
  *a3 = v5;
  return result;
}
