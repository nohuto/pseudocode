/*
 * XREFs of ?v_CreateEvent@LegacyInterruptSource@@MEAAXPEBG@Z @ 0x18023D050
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetAttempt@LegacyInterruptSource@@IEAAXW4ATTEMPT@1@@Z @ 0x180108168 (-_SetAttempt@LegacyInterruptSource@@IEAAXW4ATTEMPT@1@@Z.c)
 *     ?_CreatePnPNotification@LegacyInterruptSource@@IEAAXPEBGPEAX@Z @ 0x180197E2C (-_CreatePnPNotification@LegacyInterruptSource@@IEAAXPEBGPEAX@Z.c)
 */

void __fastcall LegacyInterruptSource::v_CreateEvent(LegacyInterruptSource *this, WCHAR *a2)
{
  HANDLE v4; // rax

  v4 = FindFirstChangeNotificationW(a2, *((_DWORD *)this + 13), 0x17u);
  *((_QWORD *)this + 7) = v4;
  if ( v4 == (HANDLE)-1LL )
  {
    *((_DWORD *)this + 20) = GetLastError();
    LegacyInterruptSource::_SetAttempt(this, 1);
  }
  else
  {
    *((_DWORD *)this + 20) = 0;
    LegacyInterruptSource::_CreatePnPNotification(this, (char *)a2, v4);
  }
}
