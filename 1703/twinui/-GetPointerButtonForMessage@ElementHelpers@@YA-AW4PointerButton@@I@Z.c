/*
 * XREFs of ?GetPointerButtonForMessage@ElementHelpers@@YA?AW4PointerButton@@I@Z @ 0x18032CF60
 * Callers:
 *     ?_OnMouseButtonDown@CMultitaskingViewFrame@@AEAA_NIAEBUCPoint@Geometry@@@Z @ 0x180321DE4 (-_OnMouseButtonDown@CMultitaskingViewFrame@@AEAA_NIAEBUCPoint@Geometry@@@Z.c)
 *     ?_OnMouseButtonUp@CMultitaskingViewFrame@@AEAA_NIAEBUCPoint@Geometry@@@Z @ 0x180321E68 (-_OnMouseButtonUp@CMultitaskingViewFrame@@AEAA_NIAEBUCPoint@Geometry@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ElementHelpers::GetPointerButtonForMessage(unsigned int msg)
{
  unsigned int v1; // edx

  v1 = 0;
  if ( msg >= 0x201 )
  {
    if ( msg <= 0x202 )
    {
      return 1;
    }
    else if ( msg > 0x203 )
    {
      if ( msg <= 0x205 )
      {
        return 2;
      }
      else if ( msg - 519 <= 1 )
      {
        return 3;
      }
    }
  }
  return v1;
}
