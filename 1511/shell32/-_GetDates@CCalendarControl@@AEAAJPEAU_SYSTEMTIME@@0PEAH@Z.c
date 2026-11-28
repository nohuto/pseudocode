/*
 * XREFs of ?_GetDates@CCalendarControl@@AEAAJPEAU_SYSTEMTIME@@0PEAH@Z @ 0x1803A0FE0
 * Callers:
 *     ?_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x1803A1178 (-_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetPropVariantRange@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@0PEAH@Z @ 0x1803A1254 (-_GetPropVariantRange@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@0PEAH@Z.c)
 *     ?v_Commit@CCalendarControl@@EEAAXXZ @ 0x1803A1B30 (-v_Commit@CCalendarControl@@EEAAXXZ.c)
 *     ?v_IsModified@CCalendarControl@@EEAAHXZ @ 0x1803A21A0 (-v_IsModified@CCalendarControl@@EEAAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CCalendarControl::_GetDates(
        CCalendarControl *this,
        struct _SYSTEMTIME *a2,
        struct _SYSTEMTIME *a3,
        int *a4)
{
  bool v5; // cc
  HWND v7; // rcx
  unsigned int v10; // edi
  int v11; // r15d
  int v12; // eax
  struct _SYSTEMTIME v13; // xmm0
  struct _SYSTEMTIME v14; // xmm1
  struct _SYSTEMTIME v15; // xmm0
  char *v16; // rax
  _OWORD lParam[2]; // [rsp+20h] [rbp-68h] BYREF

  v5 = *((_DWORD *)this + 34) <= 1u;
  v7 = (HWND)*((_QWORD *)this + 15);
  v10 = -2147467259;
  v11 = 0;
  if ( v5 )
  {
    if ( v7 )
    {
      v12 = SendMessageW(v7, 0x1001u, 0LL, (LPARAM)a2);
      if ( v12 )
      {
        if ( v12 != 1 )
          goto LABEL_29;
        v10 = 1;
        goto LABEL_9;
      }
    }
    else
    {
      if ( !*((_DWORD *)this + 82) )
        goto LABEL_29;
      *a2 = *((struct _SYSTEMTIME *)this + 21);
    }
    v10 = 0;
LABEL_9:
    if ( a3 )
    {
      if ( *((_DWORD *)this + 24) || !*((_DWORD *)this + 83) )
        v13 = *a2;
      else
        v13 = (struct _SYSTEMTIME)*((_OWORD *)this + 22);
      *a3 = v13;
    }
    goto LABEL_29;
  }
  memset(lParam, 0, sizeof(lParam));
  if ( v7 )
  {
    if ( !SendMessageW(v7, 0x1005u, 0LL, (LPARAM)lParam) )
      goto LABEL_29;
    v14 = (struct _SYSTEMTIME)lParam[1];
    v15 = (struct _SYSTEMTIME)lParam[0];
  }
  else
  {
    if ( !*((_DWORD *)this + 82) )
      goto LABEL_29;
    v16 = (char *)this + 336;
    v15 = (struct _SYSTEMTIME)*((_OWORD *)this + 21);
    if ( *((_DWORD *)this + 83) )
      v16 = (char *)this + 352;
    v14 = *(struct _SYSTEMTIME *)v16;
  }
  *a2 = v15;
  v10 = 0;
  if ( *((_DWORD *)this + 24) || *((_DWORD *)this + 34) > 1u )
  {
    *(_QWORD *)&a2->wHour = 0LL;
    v11 = 1;
  }
  if ( a3 )
  {
    *a3 = v14;
    if ( *((_DWORD *)this + 24) || *((_DWORD *)this + 34) > 1u )
    {
      *(_DWORD *)&a3->wHour = 3866647;
      *(_DWORD *)&a3->wSecond = 65470523;
    }
  }
LABEL_29:
  if ( a4 )
    *a4 = v11;
  return v10;
}
