/*
 * XREFs of ?SetOwner@StringSd@@QEAAJPEBG@Z @ 0x180009954
 * Callers:
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x1800081C0 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 * Callees:
 *     ?Append@StringBuffer@@QEAAJPEBG@Z @ 0x18000A700 (-Append@StringBuffer@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall StringSd::SetOwner(StringSd *this, const unsigned __int16 *a2)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( StringBuffer::Append(this, L"O:") < 0 )
    return 2147500037LL;
  if ( StringBuffer::Append(this, L"SY") < 0 )
    return (unsigned int)-2147467259;
  return v3;
}
