/*
 * XREFs of ?JsonRenderFloat@@YAINPEAD@Z @ 0x1800787D0
 * Callers:
 *     ?RenderFloat@JsonRenderer@@AEAAXAEBN@Z @ 0x1800785C8 (-RenderFloat@JsonRenderer@@AEAAXAEBN@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall JsonRenderFloat(double a1, char *a2)
{
  unsigned int v3; // eax
  __int64 v4; // rcx

  if ( _finite(a1) )
  {
    v3 = _snprintf(a2, 0x1FuLL, "%.17g", a1);
    v4 = v3;
    if ( v3 > 0x1F )
      v4 = 31LL;
    a2[v4] = 0;
  }
  else
  {
    LODWORD(v4) = 4;
    strcpy(a2, "null");
  }
  return (unsigned int)v4;
}
