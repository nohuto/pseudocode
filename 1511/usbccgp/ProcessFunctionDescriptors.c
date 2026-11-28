/*
 * XREFs of ProcessFunctionDescriptors @ 0x1C0024FD0
 * Callers:
 *     InvokeDeviceClassCallback @ 0x1C001C368 (InvokeDeviceClassCallback.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0004620 (WPP_RECORDER_SF_d.c)
 *     CleanFunctionDescriptorArray @ 0x1C000FDDC (CleanFunctionDescriptorArray.c)
 *     RecordStartFailData @ 0x1C000FF08 (RecordStartFailData.c)
 *     ProcessCallbackData @ 0x1C0024DB8 (ProcessCallbackData.c)
 *     ValidateCallbackData @ 0x1C00250EC (ValidateCallbackData.c)
 */

__int64 __fastcall ProcessFunctionDescriptors(__int64 a1, char *a2, unsigned int a3, char **a4, unsigned int *a5)
{
  __int64 v6; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  int v14; // edx
  unsigned int v15; // r15d
  int v17; // eax
  int v18; // edx
  unsigned int v19; // edi
  int Src; // [rsp+28h] [rbp-30h]
  int Srca; // [rsp+28h] [rbp-30h]
  size_t Size; // [rsp+30h] [rbp-28h]

  *a4 = 0LL;
  v6 = a3;
  v11 = *(_QWORD *)(a1 + 56);
  v12 = *(_QWORD *)(a1 + 88);
  *a5 = 0;
  v13 = ValidateCallbackData(v12, v11, a2, v6);
  v15 = v13;
  if ( v13 >= 0 )
  {
    v17 = ProcessCallbackData(a1, a4, a5, a2, a3);
    v19 = v17;
    if ( v17 < 0 )
    {
      Srca = v17;
      LOBYTE(v18) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v18,
        8,
        11,
        (__int64)&WPP_1fb94255eb716a5526d8def955105994_Traceguids,
        Srca);
      CleanFunctionDescriptorArray(a2, a3);
    }
    return v19;
  }
  else
  {
    Src = v13;
    LOBYTE(v14) = 2;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 1368),
      v14,
      8,
      10,
      (__int64)&WPP_1fb94255eb716a5526d8def955105994_Traceguids,
      Src);
    LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
    RecordStartFailData(a1, v15, 0, -1610612727, 1179403074, *(void **)(a1 + 48), Size);
    CleanFunctionDescriptorArray(a2, a3);
    return v15;
  }
}
