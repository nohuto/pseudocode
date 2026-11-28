/*
 * XREFs of sub_180493D20 @ 0x180493D20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_180493D20(PTP_CALLBACK_INSTANCE a1, PVOID a2, PTP_TIMER a3)
{
  unsigned int v3; // esi
  LPVOID v4; // rdi
  LPVOID ppv[3]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v6; // [rsp+68h] [rbp+20h] BYREF

  v3 = (unsigned int)a2;
  if ( CoInitializeEx(0LL, 0) >= 0 )
  {
    ppv[0] = 0LL;
    sub_180008184((__int64 *)ppv);
    if ( CoCreateInstance(&stru_1805EF440, 0LL, 0x404u, &stru_1805EF450, ppv) >= 0 )
    {
      v6 = 0LL;
      v4 = ppv[0];
      sub_180008184(&v6);
      if ( (*(int (__fastcall **)(LPVOID, __int128 *, _DWORD *, __int64 *))(*(_QWORD *)v4 + 24LL))(
             v4,
             &xmmword_180608898,
             dword_18060B988,
             &v6) >= 0 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 104LL))(v6, v3);
      sub_180008184(&v6);
    }
    sub_180008184((__int64 *)ppv);
    CoUninitialize();
  }
}
