/*
 * XREFs of ?Create@CPropertyControlBase@@UEAAJPEAUHWND__@@PEBUtagRECT@@1H@Z @ 0x18041FC10
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SetAccName@CPropertyControlBase@@IEAAXPEAUHWND__@@@Z @ 0x180420140 (-SetAccName@CPropertyControlBase@@IEAAXPEAUHWND__@@@Z.c)
 *     ?_CreateBaseWindow@CPropertyControlBase@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z @ 0x180420374 (-_CreateBaseWindow@CPropertyControlBase@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z.c)
 *     ?_EnsureCheckMouseTrackingTimer@CPropertyControlBase@@AEAAXPEAUHWND__@@@Z @ 0x1804206F8 (-_EnsureCheckMouseTrackingTimer@CPropertyControlBase@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z @ 0x1804211D4 (-_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z.c)
 */

__int64 __fastcall CPropertyControlBase::Create(
        CPropertyControlBase *this,
        HWND a2,
        const struct tagRECT *a3,
        const struct tagRECT *a4,
        int a5)
{
  __int64 v9; // rcx
  int BaseWindow; // esi
  int v11; // edx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    TemplateEventDescriptor((__int64)this, &Properties_BaseControl_Create_Start);
  if ( *((_QWORD *)this + 6) )
  {
    BaseWindow = (*(__int64 (__fastcall **)(CPropertyControlBase *, const struct tagRECT *, const struct tagRECT *))(*(_QWORD *)this + 144LL))(
                   this,
                   a3,
                   a4);
    if ( BaseWindow >= 0 )
      CPropertyControlBase::_SetDesiredState((CPropertyControlBase *)((char *)this - 64), a5, 31);
  }
  else
  {
    v11 = *((_DWORD *)this + 36);
    *((_DWORD *)this + 9) = 0;
    *((_QWORD *)this + 5) = a2;
    CPropertyControlBase::_SetDesiredState(
      (CPropertyControlBase *)((char *)this - 64),
      a5 & ~(v11 | 0xA),
      ~((unsigned __int8)v11 | 0xA) & 0x1F);
    BaseWindow = CPropertyControlBase::_CreateBaseWindow((CPropertyControlBase *)((char *)this - 64), a2, a3);
    if ( BaseWindow >= 0 )
    {
      CPropertyControlBase::SetAccName((CPropertyControlBase *)((char *)this - 64), *((HWND *)this + 6));
      if ( (a5 & (*((_DWORD *)this + 36) | 0xA)) != 0 )
      {
        CPropertyControlBase::_SetDesiredState(
          (CPropertyControlBase *)((char *)this - 64),
          a5 & (*((_DWORD *)this + 36) | 0xA),
          *((_DWORD *)this + 36) | 0xA);
        CPropertyControlBase::_EnsureCheckMouseTrackingTimer(
          (CPropertyControlBase *)((char *)this - 64),
          *((HWND *)this + 6));
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    TemplateEventDescriptor(v9, &Properties_BaseControl_Create_Stop);
  return (unsigned int)BaseWindow;
}
