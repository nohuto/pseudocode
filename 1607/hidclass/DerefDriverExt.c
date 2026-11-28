/*
 * XREFs of DerefDriverExt @ 0x1C0022B68
 * Callers:
 *     HidpAddDevice @ 0x1C00202F0 (HidpAddDevice.c)
 *     HidpCreateClientPDOs @ 0x1C0021180 (HidpCreateClientPDOs.c)
 *     HidpQueryWmiRegInfo @ 0x1C00237A0 (HidpQueryWmiRegInfo.c)
 *     HidpDriverUnload @ 0x1C0027A80 (HidpDriverUnload.c)
 *     HidpRemoveDevice @ 0x1C0027C88 (HidpRemoveDevice.c)
 * Callees:
 *     TraceLoggingDerefDriverExtFailed @ 0x1C000D2F4 (TraceLoggingDerefDriverExtFailed.c)
 */

_LIST_ENTRY **__fastcall DerefDriverExt(_LIST_ENTRY *a1)
{
  _LIST_ENTRY **v2; // rdi
  _LIST_ENTRY *i; // rax
  _LIST_ENTRY **p_Blink; // rbx
  ULONGLONG v6; // rdx
  const struct _TlgProvider_t *v7; // rcx
  _LIST_ENTRY *Flink; // rdx
  _LIST_ENTRY *Blink; // rcx
  _LIST_ENTRY *v11; // rcx

  v2 = 0LL;
  ExAcquireFastMutex((PFAST_MUTEX)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels);
  for ( i = WPP_MAIN_CB.Queue.ListEntry.Flink; i != (_LIST_ENTRY *)&WPP_MAIN_CB.Queue; i = i->Flink )
  {
    p_Blink = &i[-18].Blink;
    if ( i[-18].Blink == a1 )
    {
      if ( --*((_DWORD *)p_Blink + 68) < 0 )
      {
        Flink = i->Flink;
        Blink = i->Blink;
        if ( i->Flink->Blink != i || Blink->Flink != i )
          __fastfail(3u);
        Blink->Flink = Flink;
        Flink->Blink = Blink;
        v11 = p_Blink[2];
        if ( v11 )
          ExFreePoolWithTag(v11, 0);
      }
      v2 = p_Blink;
      break;
    }
  }
  ExReleaseFastMutex((PFAST_MUTEX)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels);
  if ( !v2 )
    TraceLoggingDerefDriverExtFailed(v7, v6);
  return v2;
}
