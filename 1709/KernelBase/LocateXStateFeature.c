/*
 * XREFs of LocateXStateFeature @ 0x180006BA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID __stdcall LocateXStateFeature(PCONTEXT Context, DWORD FeatureId, PDWORD Length)
{
  DWORD ContextFlags; // r9d
  _CONTEXT_EX *v4; // r10

  ContextFlags = Context->ContextFlags;
  if ( (ContextFlags & 0x10000) != 0 )
  {
    v4 = (_CONTEXT_EX *)((char *)&Context->1 + 460);
    if ( (ContextFlags & 0x10040) != 0x10040 )
      v4 = 0LL;
    if ( FeatureId )
    {
      if ( FeatureId != 1 )
      {
LABEL_24:
        if ( v4 )
          return RtlLocateExtendedFeature(v4, FeatureId, Length);
        return 0LL;
      }
      if ( Length )
        *Length = 128;
      return (char *)&Context->Legacy[4].High + 4;
    }
    else
    {
      if ( Length )
        *Length = 160;
      return (char *)&Context->R10 + 4;
    }
  }
  else
  {
    if ( (ContextFlags & 0x100000) == 0 )
      return 0LL;
    v4 = (_CONTEXT_EX *)&Context[1];
    if ( (ContextFlags & 0x100040) != 0x100040 )
      v4 = 0LL;
    if ( FeatureId )
    {
      if ( FeatureId == 1 )
      {
        if ( Length )
          *Length = 256;
        return &Context->Xmm0;
      }
      goto LABEL_24;
    }
    if ( Length )
      *Length = 160;
    return &Context->FltSave;
  }
}
