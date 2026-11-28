/*
 * XREFs of sub_180147F40 @ 0x180147F40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C9B9C @ 0x1800C9B9C (sub_1800C9B9C.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 */

__int64 __fastcall sub_180147F40(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  bool v6; // si
  HRESULT v8; // eax
  int v9; // ebx
  int v11; // eax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  QUERY_USER_NOTIFICATION_STATE pquns; // [rsp+50h] [rbp+18h] BYREF

  *a4 = 1;
  v6 = (*(_BYTE *)(a3 + 56) & 8) != 0;
  v8 = SHQueryUserNotificationState(&pquns);
  v9 = 0;
  if ( v8 < 0 )
  {
    sub_180145174((int)retaddr, 98, (int)"shell\\twinui\\notifications\\desktopfilter\\lib\\desktopfilter.cpp", v8);
  }
  else
  {
    switch ( pquns )
    {
      case QUNS_NOT_PRESENT:
        if ( *(_BYTE *)(a1 + 89) || (v11 = 0, v6) )
          v11 = 1;
        *a4 = v11;
        break;
      case QUNS_BUSY:
        goto LABEL_7;
      case QUNS_RUNNING_D3D_FULL_SCREEN:
        *a4 = v6;
        if ( !v6 && !wcsicmp(*(const wchar_t **)(a3 + 96), L"Microsoft.XboxApp_8wekyb3d8bbwe!Microsoft.XboxApp") )
          *a4 = 1;
        break;
      case QUNS_PRESENTATION_MODE:
LABEL_10:
        *a4 = v9;
        return 0LL;
      default:
        if ( pquns != QUNS_ACCEPTS_NOTIFICATIONS && (unsigned int)(pquns - 6) >= 2 )
          break;
LABEL_7:
        *a4 = 1;
        goto LABEL_8;
    }
  }
  if ( *a4 != 1 )
    return 0LL;
LABEL_8:
  if ( *(_BYTE *)(a1 + 88) )
  {
    LOBYTE(v9) = (unsigned int)sub_1800C9B9C() != 2;
    goto LABEL_10;
  }
  return 0LL;
}
