/*
 * XREFs of sub_18055D820 @ 0x18055D820
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     CoUninitialize @ 0x18014BB82 (CoUninitialize.c)
 *     CoInitializeEx @ 0x18014BBA2 (CoInitializeEx.c)
 */

void __fastcall sub_18055D820(PTP_CALLBACK_INSTANCE a1, PVOID a2, PTP_WAIT a3)
{
  unsigned int v3; // esi
  __int64 v4; // [rsp+30h] [rbp-18h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-10h] BYREF

  v3 = (unsigned int)a2;
  if ( CoInitializeEx(0LL, 6u) >= 0 )
  {
    if ( CoCreateInstance(&stru_1805FA9C0, 0LL, 1u, &stru_1805FA9D0, &ppv) >= 0 )
    {
      if ( (*(int (__fastcall **)(LPVOID, _QWORD, void *, __int64 *))(*(_QWORD *)ppv + 40LL))(
             ppv,
             v3,
             &unk_18063CC00,
             &v4) >= 0 )
      {
        (*(void (__fastcall **)(__int64, __int64 *, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v4 + 32LL))(
          v4,
          &qword_1806D7358,
          0LL,
          0LL,
          0LL,
          0LL);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoUninitialize();
  }
}
