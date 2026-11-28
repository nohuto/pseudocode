/*
 * XREFs of sub_180548B80 @ 0x180548B80
 * Callers:
 *     sub_1804AF8F4 @ 0x1804AF8F4 (sub_1804AF8F4.c)
 *     sub_1804D90B0 @ 0x1804D90B0 (sub_1804D90B0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180548B80(DirectUI::Value *a1)
{
  unsigned int v2; // edi
  unsigned int v3; // eax

  v2 = 0;
  if ( DirectUI::Value::GetType(a1) == 9 )
  {
    return *((unsigned int *)DirectUI::Value::GetFill(a1) + 2);
  }
  else if ( DirectUI::Value::GetType(a1) == 1 )
  {
    DirectUI::Value::GetInt(a1);
    return (unsigned int)ARGBColorFromEnumI(v3);
  }
  return v2;
}
