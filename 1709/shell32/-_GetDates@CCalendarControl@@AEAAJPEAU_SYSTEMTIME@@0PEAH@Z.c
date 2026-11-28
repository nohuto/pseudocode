/*
 * XREFs of ?_GetDates@CCalendarControl@@AEAAJPEAU_SYSTEMTIME@@0PEAH@Z @ 0x1801A1074
 * Callers:
 *     ?_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x1801A1204 (-_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetPropVariantRange@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@0PEAH@Z @ 0x1801A12DC (-_GetPropVariantRange@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@0PEAH@Z.c)
 *     ?v_Commit@CCalendarControl@@EEAAXXZ @ 0x1801A1F80 (-v_Commit@CCalendarControl@@EEAAXXZ.c)
 *     ?v_IsModified@CCalendarControl@@EEAAHXZ @ 0x1801A2260 (-v_IsModified@CCalendarControl@@EEAAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 */

__int64 __fastcall CCalendarControl::_GetDates(
        CCalendarControl *this,
        struct _SYSTEMTIME *a2,
        struct _SYSTEMTIME *a3,
        int *a4)
{
  int v8; // edi
  int v9; // r12d
  int v10; // ebp
  HWND v11; // rcx
  int v12; // eax
  struct _SYSTEMTIME v13; // xmm0
  HWND v14; // rcx
  struct _SYSTEMTIME v15; // xmm1
  struct _SYSTEMTIME v16; // xmm0
  LPARAM lParam[2]; // [rsp+20h] [rbp-78h] BYREF
  struct _SYSTEMTIME v19; // [rsp+30h] [rbp-68h]

  v8 = -2147467259;
  v9 = 0;
  v10 = 1;
  if ( *((_DWORD *)this + 34) <= 1u )
  {
    v11 = (HWND)*((_QWORD *)this + 15);
    if ( v11 )
    {
      v12 = SendMessageW(v11, 0x1001u, 0LL, (LPARAM)a2);
      if ( !v12 )
      {
        v8 = 0;
LABEL_11:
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
      if ( v12 != 1 )
        v10 = -2147467259;
      v8 = v10;
    }
    else
    {
      if ( !*((_DWORD *)this + 82) )
        goto LABEL_29;
      v8 = 0;
      *a2 = *((struct _SYSTEMTIME *)this + 21);
    }
    if ( v8 < 0 )
      goto LABEL_29;
    goto LABEL_11;
  }
  memset_0(lParam, 0, 0x20uLL);
  v14 = (HWND)*((_QWORD *)this + 15);
  if ( v14 )
  {
    if ( !SendMessageW(v14, 0x1005u, 0LL, (LPARAM)lParam) )
      goto LABEL_29;
    v15 = v19;
    v16 = *(struct _SYSTEMTIME *)lParam;
  }
  else
  {
    if ( !*((_DWORD *)this + 82) )
      goto LABEL_29;
    v16 = (struct _SYSTEMTIME)*((_OWORD *)this + 21);
    v15 = *(struct _SYSTEMTIME *)((char *)this + (*((_DWORD *)this + 83) != 0 ? 0x10 : 0) + 336);
  }
  *a2 = v16;
  if ( *((_DWORD *)this + 24) || *((_DWORD *)this + 34) > 1u )
  {
    *(_QWORD *)&a2->wHour = 0LL;
    v9 = 1;
  }
  v8 = 0;
  if ( a3 )
  {
    *a3 = v15;
    if ( *((_DWORD *)this + 24) || *((_DWORD *)this + 34) > 1u )
    {
      *(_DWORD *)&a3->wHour = 3866647;
      *(_DWORD *)&a3->wSecond = 65470523;
    }
  }
LABEL_29:
  if ( a4 )
    *a4 = v9;
  return (unsigned int)v8;
}
