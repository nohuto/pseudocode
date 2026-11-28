/*
 * XREFs of CountListEntries @ 0x1C002B134
 * Callers:
 *     CheckForWmCdcModemFunction @ 0x1C002AF90 (CheckForWmCdcModemFunction.c)
 *     PopulateFunctionDescriptorElement @ 0x1C002BC84 (PopulateFunctionDescriptorElement.c)
 * Callees:
 *     <none>
 */

char __fastcall CountListEntries(_QWORD **a1)
{
  _QWORD *v1; // rdx
  char result; // al

  v1 = *a1;
  result = 0;
  while ( v1 != a1 )
  {
    v1 = (_QWORD *)*v1;
    ++result;
  }
  return result;
}
