/*
 * XREFs of ?_OnKeyEvent@CSharePointView@@AEAAJPEAUtagVARIANT@@@Z @ 0x180451FF4
 * Callers:
 *     ?Invoke@CSharePointView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1804508C0 (-Invoke@CSharePointView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetEventObject@CSharePointView@@AEAAJPEAPEAUIHTMLEventObj@@@Z @ 0x1804513A4 (-_GetEventObject@CSharePointView@@AEAAJPEAPEAUIHTMLEventObj@@@Z.c)
 *     ?_GetListViewCollection@CSharePointView@@AEAAJPEAPEAUIHTMLElementCollection@@@Z @ 0x180451484 (-_GetListViewCollection@CSharePointView@@AEAAJPEAPEAUIHTMLElementCollection@@@Z.c)
 *     ?_SelectRow@CSharePointView@@AEAAXJH@Z @ 0x1804527E4 (-_SelectRow@CSharePointView@@AEAAXJH@Z.c)
 */

__int64 __fastcall CSharePointView::_OnKeyEvent(CSharePointView *this, struct tagVARIANT *a2)
{
  SHORT v4; // si
  int EventObject; // r14d
  int v6; // ecx
  __int64 v7; // r8
  __int64 v8; // rdx
  int v9; // ecx
  int v10; // eax
  int v11; // edx
  struct IHTMLEventObj *v12; // rdi
  struct IHTMLEventObj *v14; // [rsp+20h] [rbp-30h] BYREF
  struct IHTMLElementCollection *v15; // [rsp+28h] [rbp-28h] BYREF
  __int64 v16; // [rsp+30h] [rbp-20h] BYREF
  int v17; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v18; // [rsp+3Ch] [rbp-14h] BYREF

  v4 = 0;
  EventObject = CSharePointView::_GetEventObject(this, &v14);
  if ( EventObject >= 0 && v14 )
  {
    EventObject = CSharePointView::_GetListViewCollection(this, &v15);
    if ( EventObject < 0 || !v15 )
    {
      v4 = -1;
      goto LABEL_29;
    }
    ((void (__fastcall *)(struct IHTMLElementCollection *, unsigned int *))v15->lpVtbl->get_length)(v15, &v18);
    ((void (__fastcall *)(struct IHTMLEventObj *, int *))v14->lpVtbl->get_keyCode)(v14, &v17);
    v6 = *((_DWORD *)this + 470);
    if ( v17 == 13 )
    {
      EventObject = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 237))(
                      *((_QWORD *)this + 237),
                      &GUID_000214f1_0000_0000_c000_000000000046,
                      &v16);
      if ( EventObject >= 0 )
      {
        (*(void (__fastcall **)(__int64, CSharePointView *))(*(_QWORD *)v16 + 24LL))(v16, this);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
      goto LABEL_27;
    }
    v7 = v18;
    switch ( v17 )
    {
      case '!':
        v9 = v6 - 8;
        break;
      case '"':
        v9 = v6 + 8;
        break;
      case '#':
        v9 = v18;
        break;
      case '$':
        v9 = 0;
LABEL_20:
        v10 = 1;
LABEL_21:
        v11 = v18 - 1;
        if ( v10 < (int)(v18 - 1) )
        {
          v11 = 1;
          if ( v9 > 1 )
            v11 = v9;
        }
        CSharePointView::_SelectRow(this, v11, 1);
        goto LABEL_27;
      default:
        v8 = (unsigned int)(v17 - 38);
        if ( v17 == 38 )
        {
          v9 = v6 - 1;
        }
        else
        {
          if ( v17 != 40 )
          {
            v4 = -1;
LABEL_27:
            ((void (__fastcall *)(struct IHTMLElementCollection *, __int64, __int64))v15->lpVtbl->Release)(v15, v8, v7);
LABEL_29:
            v12 = v14;
            a2->vt = 11;
            a2->iVal = v4;
            ((void (__fastcall *)(struct IHTMLEventObj *, __int64))v12->lpVtbl->put_cancelBubble)(v12, 0xFFFFLL);
            ((void (__fastcall *)(struct IHTMLEventObj *))v14->lpVtbl->Release)(v14);
            return (unsigned int)EventObject;
          }
          v9 = v6 + 1;
        }
        break;
    }
    v10 = v9;
    if ( v9 > 1 )
      goto LABEL_21;
    goto LABEL_20;
  }
  return (unsigned int)EventObject;
}
