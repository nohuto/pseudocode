/*
 * XREFs of sub_180338F00 @ 0x180338F00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall sub_180338F00(DirectUI::Element *a1, const struct _GUID *a2, void **a3)
{
  int result; // eax
  __int64 v4; // r9
  char *v5; // rcx

  result = 0;
  v4 = *(_QWORD *)&a2->Data1 - 0x4AB238BFC1F16542LL;
  if ( *(_QWORD *)&a2->Data1 == 0x4AB238BFC1F16542LL )
    v4 = *(_QWORD *)a2->Data4 - 0xBC8BE473FA61BBDLL;
  if ( v4 )
    return DirectUI::Element::QueryInterface(a1, a2, a3);
  if ( a1 )
    v5 = (char *)a1 + 360;
  else
    v5 = 0LL;
  *a3 = v5;
  return result;
}
