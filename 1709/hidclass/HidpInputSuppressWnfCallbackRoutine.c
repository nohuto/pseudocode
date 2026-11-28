/*
 * XREFs of HidpInputSuppressWnfCallbackRoutine @ 0x1C0017A30
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C00053E0 (WPP_RECORDER_SF_qd.c)
 *     HidpFdoNotifyInputSuppression @ 0x1C0018254 (HidpFdoNotifyInputSuppression.c)
 */

__int64 __fastcall HidpInputSuppressWnfCallbackRoutine(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        _QWORD *a6)
{
  int v6; // eax
  int v7; // edx
  unsigned int v8; // edi
  __int64 v9; // rdx
  int v11; // [rsp+40h] [rbp-18h] BYREF
  int v12; // [rsp+44h] [rbp-14h] BYREF
  __int64 v13; // [rsp+48h] [rbp-10h] BYREF

  v11 = 0;
  v12 = 4;
  v6 = ExQueryWnfStateData(a1, &v13, &v11, &v12);
  v8 = v6;
  if ( v6 < 0 )
  {
    LOBYTE(v7) = 2;
    WPP_RECORDER_SF_qd(a6[75], v7, 9, 75, (__int64)&WPP_c41e490ab31a39ce9658aec81bc0a8ac_Traceguids, *a6, v6);
  }
  else
  {
    LOBYTE(v7) = 4;
    WPP_RECORDER_SF_qd(a6[75], v7, 9, 74, (__int64)&WPP_c41e490ab31a39ce9658aec81bc0a8ac_Traceguids, *a6, v11);
    LOBYTE(v9) = v11 == 1;
    HidpFdoNotifyInputSuppression(a6, v9);
  }
  return v8;
}
