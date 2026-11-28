/*
 * XREFs of ?FallsWithin@@YA_NMMM@Z @ 0x1804D86AC
 * Callers:
 *     ?Intersects@@YA_NPEBURECTF@@0@Z @ 0x1804D8808 (-Intersects@@YA_NPEBURECTF@@0@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall FallsWithin(float a1, float a2, float a3)
{
  if ( a3 <= a2 )
    return a1 >= a3 && a2 >= a1;
  else
    return a1 >= a2 && a3 >= a1;
}
