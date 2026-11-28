/*
 * XREFs of ?EnableLogger@CUserAssist@@UEAAJPEBU_GUID@@H@Z @ 0x180219CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetUALogInfo@@YAPEAUUALOG_INFO@@PEBU_GUID@@@Z @ 0x1800D7EA8 (-_GetUALogInfo@@YAPEAUUALOG_INFO@@PEBU_GUID@@@Z.c)
 */

__int64 __fastcall CUserAssist::EnableLogger(CUserAssist *this, const struct _GUID *a2, int a3)
{
  struct UALOG_INFO near **UALogInfo; // rax
  unsigned int v6; // ebx
  __int64 v7; // rax
  HWND WindowW; // rax

  UALogInfo = _GetUALogInfo(a2);
  v6 = 0;
  if ( UALogInfo )
  {
    *((_BYTE *)UALogInfo + 8) = a3 != 0;
    if ( a3 )
    {
      v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&UAIID_APPLICATIONS.Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&UAIID_APPLICATIONS.Data1 )
        v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)UAIID_APPLICATIONS.Data4;
      if ( !v7 )
      {
        WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
        if ( WindowW )
          SendNotifyMessageW(WindowW, 0x5CCu, 0LL, 0LL);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v6;
}
