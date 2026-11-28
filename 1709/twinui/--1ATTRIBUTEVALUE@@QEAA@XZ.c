/*
 * XREFs of ??1ATTRIBUTEVALUE@@QEAA@XZ @ 0x1802B72A0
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
