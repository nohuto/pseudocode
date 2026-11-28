/*
 * XREFs of IsLayerBypassAllowed @ 0x1C00A2900
 * Callers:
 *     CheckAcceptBypassOnListeningSocket @ 0x1C00A277C (CheckAcceptBypassOnListeningSocket.c)
 * Callees:
 *     BuildEnumConditions @ 0x1C0023F10 (BuildEnumConditions.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C00A2A44 (WfpAleFreeMarshaledFqbnValue.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     WfpAleMarshalFqbnValue @ 0x1C013D160 (WfpAleMarshalFqbnValue.c)
 */

__int64 __fastcall IsLayerBypassAllowed(
        unsigned __int16 a1,
        __int64 a2,
        __int16 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        char a9,
        int a10,
        __int64 a11)
{
  __int64 v14; // rdx
  __int64 LayerActionFromEnumTemplate; // rbx
  int v17; // [rsp+70h] [rbp-90h] BYREF
  int v18; // [rsp+78h] [rbp-88h] BYREF
  __int64 v19; // [rsp+80h] [rbp-80h]
  unsigned __int16 v20[2]; // [rsp+88h] [rbp-78h] BYREF
  int v21; // [rsp+8Ch] [rbp-74h]
  int v22; // [rsp+90h] [rbp-70h]
  int v23; // [rsp+94h] [rbp-6Ch]
  _BYTE *v24; // [rsp+98h] [rbp-68h]
  int v25; // [rsp+A0h] [rbp-60h]
  _BYTE v26[240]; // [rsp+B0h] [rbp-50h] BYREF

  v18 = 0;
  v19 = 0LL;
  if ( !a8 || (LayerActionFromEnumTemplate = WfpAleMarshalFqbnValue(a8, &v18)) == 0 )
  {
    BuildEnumConditions(a1, a5, a6, a7, (__int64)&v18, a2, 6, a3, 0, a9, a10, 0, (__int64)v26, &v17);
    v25 = -1;
    v24 = v26;
    v23 = v17;
    v21 = 1;
    v22 = 2;
    v20[0] = a1;
    LayerActionFromEnumTemplate = KfdGetLayerActionFromEnumTemplate(a1, v20, a11);
  }
  WfpAleFreeMarshaledFqbnValue(&v18, v14);
  if ( LayerActionFromEnumTemplate )
    WfpReportError(LayerActionFromEnumTemplate, (int)"IsLayerBypassAllowed");
  return LayerActionFromEnumTemplate;
}
