/*
 * XREFs of ??1ATTRIBUTEVALUE@@QEAA@XZ @ 0x1802E3510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ATTRIBUTEVALUE::~ATTRIBUTEVALUE(ATTRIBUTEVALUE *this)
{
  if ( this->type == VAL_STRING )
    CoTaskMemFree(this->pszString);
}
