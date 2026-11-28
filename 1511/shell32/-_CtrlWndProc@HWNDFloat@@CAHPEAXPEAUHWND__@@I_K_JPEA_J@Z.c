/*
 * XREFs of ?_CtrlWndProc@HWNDFloat@@CAHPEAXPEAUHWND__@@I_K_JPEA_J@Z @ 0x18013D8F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetAccessibleImpl@HWNDFloat@@AEAAJPEAPEAUIAccessible@@_N@Z @ 0x18013F93C (-GetAccessibleImpl@HWNDFloat@@AEAAJPEAPEAUIAccessible@@_N@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall HWNDFloat::_CtrlWndProc(
        HWNDFloat *this,
        HWND a2,
        unsigned int a3,
        WPARAM a4,
        __int64 a5,
        __int64 *a6)
{
  struct HGADGET__ *DisplayNode; // rax
  __int64 v11; // rdx
  int v12; // eax
  LONG_PTR v13; // rax
  LPUNKNOWN v14; // rdi
  struct HGADGET__ *v15; // rax
  LPUNKNOWN punk; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v17[8]; // [rsp+38h] [rbp-40h] BYREF

  switch ( a3 )
  {
    case 0x3Du:
      *a6 = 0LL;
      v17[0] = 0;
      if ( (int)UiaOnGetObject(this, a4, a5, v17, a6) < 0 || !v17[0] )
      {
        if ( (((_DWORD)a5 + 4) & 0xFFFFFFFB) != 0 )
          return 0LL;
        punk = 0LL;
        v12 = (_DWORD)a5
            ? HWNDFloat::GetAccessibleImpl(this, (struct IAccessible **)&punk, 0)
            : (*(unsigned __int64 (__fastcall **)(HWNDFloat *, LPUNKNOWN *))(*(_QWORD *)this + 288LL))(this, &punk);
        if ( v12 < 0 )
          return 0LL;
        v13 = LresultFromObject(&IID_IAccessible, a4, punk);
        v14 = punk;
        *a6 = v13;
        ((void (__fastcall *)(LPUNKNOWN))v14->lpVtbl->Release)(v14);
      }
      return 1LL;
    case 2u:
      *((_QWORD *)this + 25) = 0LL;
      *((_QWORD *)this + 27) = 0LL;
      return 0LL;
    case 7u:
      if ( (*((_BYTE *)this + 292) & 4) == 0 )
        (*(void (__fastcall **)(HWNDFloat *, HWND))(*(_QWORD *)this + 168LL))(this, a2);
      return 0LL;
    case 8u:
      if ( (*((_BYTE *)this + 292) & 4) == 0 )
      {
        DisplayNode = DirectUI::Element::GetDisplayNode(this);
        v11 = 8LL;
LABEL_18:
        ForwardGadgetMessage(DisplayNode, v11, a4, a5, a6);
      }
      return 0LL;
  }
  if ( a3 <= 0xFF )
    return (*(unsigned __int8 (__fastcall **)(HWNDFloat *, _QWORD, WPARAM, __int64, __int64 *))(*(_QWORD *)this + 376LL))(
             this,
             a3,
             a4,
             a5,
             a6) != 0;
  if ( a3 <= 0x102 )
    goto LABEL_28;
  if ( a3 <= 0x103 )
    return (*(unsigned __int8 (__fastcall **)(HWNDFloat *, _QWORD, WPARAM, __int64, __int64 *))(*(_QWORD *)this + 376LL))(
             this,
             a3,
             a4,
             a5,
             a6) != 0;
  if ( a3 > 0x106 )
  {
    if ( a3 != 533 )
      return (*(unsigned __int8 (__fastcall **)(HWNDFloat *, _QWORD, WPARAM, __int64, __int64 *))(*(_QWORD *)this + 376LL))(
               this,
               a3,
               a4,
               a5,
               a6) != 0;
    if ( (*((_BYTE *)this + 292) & 4) != 0 )
      return 0LL;
    DisplayNode = DirectUI::Element::GetDisplayNode(this);
    v11 = 533LL;
    goto LABEL_18;
  }
LABEL_28:
  if ( (*((_BYTE *)this + 292) & 4) != 0 )
    return 0LL;
  v15 = DirectUI::Element::GetDisplayNode(this);
  return ForwardGadgetMessage(v15, a3, a4, a5, a6);
}
