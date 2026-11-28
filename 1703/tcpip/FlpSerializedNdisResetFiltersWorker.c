/*
 * XREFs of FlpSerializedNdisResetFiltersWorker @ 0x1C00BD630
 * Callers:
 *     <none>
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C0085BB8 (FlpNdisRequestUnderReference.c)
 *     WPP_SF_Dd @ 0x1C012279C (WPP_SF_Dd.c)
 */

__int64 __fastcall FlpSerializedNdisResetFiltersWorker(__int64 a1)
{
  int v1; // r9d
  int v3; // eax
  __int64 result; // rax
  int v5; // [rsp+50h] [rbp+8h] BYREF

  v5 = 0;
  v1 = *(_DWORD *)(a1 + 840);
  if ( v1 )
  {
    v3 = FlpNdisRequestUnderReference(a1, 0, 1u, v1, 0LL, 0, 0LL);
    if ( v3 < 0
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        42LL,
        &WPP_dc2cb544b6913b9f47ee2336f690dbfb_Traceguids,
        *(unsigned int *)(a1 + 936),
        v3);
    }
  }
  result = FlpNdisRequestUnderReference(a1, 0, 1u, 65806, (__int64)&v5, 4, 0LL);
  if ( (int)result < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    return WPP_SF_Dd(
             *((_QWORD *)WPP_GLOBAL_Control + 3),
             43LL,
             &WPP_dc2cb544b6913b9f47ee2336f690dbfb_Traceguids,
             *(unsigned int *)(a1 + 936),
             result);
  }
  return result;
}
