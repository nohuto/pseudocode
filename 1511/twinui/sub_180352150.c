/*
 * XREFs of sub_180352150 @ 0x180352150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall sub_180352150(DirectUI::ElementProxy *a1, int a2, unsigned int *a3)
{
  switch ( a2 )
  {
    case 25:
      return sub_1803527BC(a1, *(_QWORD *)a3, *((_QWORD *)a3 + 1));
    case 42:
      return sub_1803528FC(a1, *a3);
    case 66:
      return sub_18035285C(a1, *(_QWORD *)a3, *((_QWORD *)a3 + 1));
  }
  return sub_1803520B8(a1, a2, a3);
}
