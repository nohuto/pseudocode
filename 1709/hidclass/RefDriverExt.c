/*
 * XREFs of RefDriverExt @ 0x1C0029D6C
 * Callers:
 *     HidpAddDevice @ 0x1C0027100 (HidpAddDevice.c)
 *     HidpCreateClientPDOs @ 0x1C0028D90 (HidpCreateClientPDOs.c)
 *     HidpQueryWmiRegInfo @ 0x1C002ACF0 (HidpQueryWmiRegInfo.c)
 * Callees:
 *     TraceLoggingRefDriverExtFailed @ 0x1C000F390 (TraceLoggingRefDriverExtFailed.c)
 */

_VPB **__fastcall RefDriverExt(_VPB *a1)
{
  _VPB **p_Vpb; // rbx
  _DEVICE_OBJECT *i; // rdx
  ULONGLONG v4; // rdx
  const struct _TlgProvider_t *v5; // rcx

  p_Vpb = 0LL;
  ExAcquireFastMutex((PFAST_MUTEX)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels);
  for ( i = (_DEVICE_OBJECT *)WPP_MAIN_CB.Queue.ListEntry.Flink;
        i != (_DEVICE_OBJECT *)&WPP_MAIN_CB.Queue;
        i = *(_DEVICE_OBJECT **)&i->Type )
  {
    if ( i[-1].Vpb == a1 )
    {
      ++*((_DWORD *)&i[-1].Reserved + 2);
      p_Vpb = &i[-1].Vpb;
      break;
    }
  }
  ExReleaseFastMutex((PFAST_MUTEX)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels);
  if ( !p_Vpb )
    TraceLoggingRefDriverExtFailed(v5, v4);
  return p_Vpb;
}
