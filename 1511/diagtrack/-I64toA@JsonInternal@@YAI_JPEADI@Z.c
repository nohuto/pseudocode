/*
 * XREFs of ?I64toA@JsonInternal@@YAI_JPEADI@Z @ 0x1800786D4
 * Callers:
 *     ?RenderInt@JsonRenderer@@AEAAXAEB_J@Z @ 0x18007861C (-RenderInt@JsonRenderer@@AEAAXAEB_J@Z.c)
 * Callees:
 *     ?U64toA@JsonInternal@@YAI_KPEADI@Z @ 0x180078708 (-U64toA@JsonInternal@@YAI_KPEADI@Z.c)
 */

__int64 __fastcall JsonInternal::I64toA(JsonInternal *this, unsigned __int64 a2, char *a3, unsigned int a4)
{
  __int64 v5; // rcx

  if ( (__int64)this < 0 )
  {
    v5 = JsonInternal::U64toA((JsonInternal *)-(__int64)this, a2, a3, a4) - 1;
    *(_BYTE *)(v5 + a2) = 45;
  }
  else
  {
    LODWORD(v5) = JsonInternal::U64toA(this, a2, a3, a4);
  }
  return (unsigned int)v5;
}
