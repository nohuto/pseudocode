/*
 * XREFs of CUserNotification_CreateInstance @ 0x1803248E0
 * Callers:
 *     ?CreateUserNotificationFromPropertyBag@@YAJPEAUIPropertyBag@@PEAPEAUIUserNotification@@@Z @ 0x1802E7F64 (-CreateUserNotificationFromPropertyBag@@YAJPEAUIPropertyBag@@PEAPEAUIUserNotification@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CUserNotification@@UEAAKXZ @ 0x180324020 (-Release@CUserNotification@@UEAAKXZ.c)
 */

__int64 __fastcall CUserNotification_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x78);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 12) = -1;
    *((_DWORD *)v6 + 20) = 0;
    *((_DWORD *)v6 + 22) = 0;
    v6[12] = 0LL;
    v6[13] = 0LL;
    v6[14] = 0LL;
    *v6 = &CUserNotification::`vftable'{for `IUserNotification'};
    v6[1] = &CUserNotification::`vftable'{for `IUserNotification2'};
    *((_DWORD *)v6 + 4) = 1;
    *((_DWORD *)v6 + 10) = 15000;
    *((_DWORD *)v6 + 11) = 10000;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_180500B50, a2, a3);
    CUserNotification::Release((CUserNotification *)v7);
  }
  return v5;
}
