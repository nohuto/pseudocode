/*
 * XREFs of sub_1803733D8 @ 0x1803733D8
 * Callers:
 *     sub_18036E414 @ 0x18036E414 (sub_18036E414.c)
 *     sub_18036F5E4 @ 0x18036F5E4 (sub_18036F5E4.c)
 *     sub_1803717C0 @ 0x1803717C0 (sub_1803717C0.c)
 *     sub_1803723B0 @ 0x1803723B0 (sub_1803723B0.c)
 *     sub_1803724A0 @ 0x1803724A0 (sub_1803724A0.c)
 *     sub_180372530 @ 0x180372530 (sub_180372530.c)
 *     sub_1803726A0 @ 0x1803726A0 (sub_1803726A0.c)
 *     sub_18037A680 @ 0x18037A680 (sub_18037A680.c)
 * Callees:
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_180128CF0 @ 0x180128CF0 (sub_180128CF0.c)
 */

void __fastcall sub_1803733D8(int a1, __int64 a2, __int64 a3, unsigned int a4)
{
  int v4; // eax
  _TP_TIMER *ThreadpoolTimer; // rax
  int v7; // [rsp+48h] [rbp+10h] BYREF
  _FILETIME pftDueTime; // [rsp+50h] [rbp+18h] BYREF

  v4 = dword_180761D34;
  if ( dword_180761D34 )
  {
LABEL_5:
    if ( v4 != 1 )
      return;
    goto LABEL_6;
  }
  v7 = 1;
  sub_180128CF0(
    HKEY_LOCAL_MACHINE,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Grid",
    (const WCHAR *)L"EnableCacheReorder",
    a4,
    &v7);
  if ( !v7 )
  {
    v4 = 2;
    dword_180761D34 = 2;
    goto LABEL_5;
  }
  dword_180761D34 = 1;
LABEL_6:
  if ( !qword_180761D48 )
  {
    ThreadpoolTimer = CreateThreadpoolTimer(sub_1803734D0, 0LL, 0LL);
    if ( ThreadpoolTimer )
    {
      if ( _InterlockedCompareExchange64(
             (volatile signed __int64 *)&qword_180761D48,
             (signed __int64)ThreadpoolTimer,
             0LL) )
      {
        CloseThreadpoolTimer(ThreadpoolTimer);
      }
      else
      {
        if ( (qword_18075F640 & 2) != 0 )
          sub_1800E4BD8(RegHandle, &stru_180658A58, a1);
        pftDueTime.dwHighDateTime = -1;
        pftDueTime.dwLowDateTime = 1294967296;
        SetThreadpoolTimer(qword_180761D48, &pftDueTime, 0, 0xEA60u);
      }
    }
  }
}
