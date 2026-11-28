/*
 * XREFs of WPP_SF_SDD @ 0x1801B98BC
 * Callers:
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z @ 0x1801AA5BC (-CDBurn_OnDeviceAdded@@YAJH@Z.c)
 *     ?_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z @ 0x1801B7B00 (-_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_SDD(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4)
{
  __int64 v5; // rax
  const wchar_t *v6; // rdx

  if ( a4 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a4[v5] );
  }
  v6 = L"NULL";
  if ( a4 )
    v6 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_59e71d0f9f7536703974581770c5b30f_Traceguids, a2, v6);
}
