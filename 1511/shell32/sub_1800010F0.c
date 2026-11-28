/*
 * XREFs of sub_1800010F0 @ 0x1800010F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetResultTelemetryFallback@wil@@YAXP6AX_NAEBUFailureInfo@1@@Z@Z @ 0x1800DDE30 (-SetResultTelemetryFallback@wil@@YAXP6AX_NAEBUFailureInfo@1@@Z@Z.c)
 */

void __fastcall sub_1800010F0(wil *a1, void (*a2)(bool, const struct wil::FailureInfo *))
{
  wil::SetResultTelemetryFallback(a1, a2);
  g_header_init_ResultLoggingInitialize = 1;
}
