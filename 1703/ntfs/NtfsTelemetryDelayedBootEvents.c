/*
 * XREFs of NtfsTelemetryDelayedBootEvents @ 0x1C0114010
 * Callers:
 *     NtfsCheckpointAllVolumes @ 0x1C0113900 (NtfsCheckpointAllVolumes.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 NtfsTelemetryDelayedBootEvents(void)
{
  return NtfsTelemetryIoPerformanceDisabled();
}
