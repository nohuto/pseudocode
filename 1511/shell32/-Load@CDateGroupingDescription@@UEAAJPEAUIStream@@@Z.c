/*
 * XREFs of ?Load@CDateGroupingDescription@@UEAAJPEAUIStream@@@Z @ 0x180259AA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CDateGroupingDescription::Load(CDateGroupingDescription *this, struct IStream *a2)
{
  int result; // eax

  result = IStream_Read(a2, (char *)this + 12, 4u);
  if ( result >= 0 )
  {
    result = IStream_Read(a2, (char *)this + 16, 8u);
    if ( result >= 0 )
      return IStream_Read(a2, (char *)this + 24, 8u);
  }
  return result;
}
