/*
 * XREFs of ?_InsertFilters@CFilterControl@@AEAAJH@Z @ 0x18018BF1C
 * Callers:
 *     ?CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPOINT@@HHPEAUIFilterControlCallback@@PEAUIFilterCondition@@@Z @ 0x18018B990 (-CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPO.c)
 *     ?SetFilterCollection@CFilterControl@@UEAAJW4SFCFLAGS@@PEAUIObjectCollection@@@Z @ 0x1801D6520 (-SetFilterCollection@CFilterControl@@UEAAJW4SFCFLAGS@@PEAUIObjectCollection@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     Template_q @ 0x1801D5C00 (Template_q.c)
 *     ?_InsertFilter@CFilterControl@@AEAAJHPEBG@Z @ 0x1801D731C (-_InsertFilter@CFilterControl@@AEAAJHPEBG@Z.c)
 *     ?_ResetPropCtrlValue@CFilterControl@@AEAAJXZ @ 0x1801D77C4 (-_ResetPropCtrlValue@CFilterControl@@AEAAJXZ.c)
 *     ?_ShowIncrementalProgress@CFilterControl@@AEAAJXZ @ 0x1801D77F8 (-_ShowIncrementalProgress@CFilterControl@@AEAAJXZ.c)
 *     ?_UncheckAllFilters@CFilterControl@@AEAAXXZ @ 0x1801D7918 (-_UncheckAllFilters@CFilterControl@@AEAAXXZ.c)
 */

__int64 __fastcall CFilterControl::_InsertFilters(CFilterControl *this, int a2)
{
  __int64 v4; // rcx
  int v5; // esi
  __int64 v6; // rcx
  __int64 v7; // rcx
  const unsigned __int16 *v8; // r8
  unsigned int v9; // edi
  int inserted; // eax
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rcx
  unsigned int v17; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v18; // [rsp+34h] [rbp-24h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)this, &FilterControl_InsertFilters_Start);
  v4 = *((_QWORD *)this + 8);
  v5 = -2147418113;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v4 + 112LL))(v4, 1LL, 0LL);
    v6 = *((_QWORD *)this + 8);
    *((_DWORD *)this + 37) = 1;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 48LL))(v6, 1LL);
    v7 = *((_QWORD *)this + 17);
    if ( v7 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v7 + 24LL))(v7, &v17);
      if ( v5 >= 0 )
      {
        if ( v17 )
        {
          *((_DWORD *)this + 9) |= 1u;
          v9 = 0;
          do
          {
            inserted = CFilterControl::_InsertFilter(this, v9++, v8);
            v5 = inserted;
          }
          while ( v9 < v17 );
        }
      }
    }
    if ( *((_QWORD *)this + 12) )
    {
      if ( *((_DWORD *)this + 41) )
      {
        CFilterControl::_UncheckAllFilters(this);
      }
      else if ( (*(int (__fastcall **)(_QWORD, __int64, __int64, unsigned int *))(**((_QWORD **)this + 8) + 72LL))(
                  *((_QWORD *)this + 8),
                  1LL,
                  1LL,
                  &v17) >= 0
             && v17 )
      {
        v11 = *((_QWORD *)this + 10) - *(_QWORD *)&CLSID_DocPropCalendarControl.Data1;
        if ( !v11 )
          v11 = *((_QWORD *)this + 11) - *(_QWORD *)CLSID_DocPropCalendarControl.Data4;
        if ( !v11 )
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _DWORD))(**((_QWORD **)this + 8) + 88LL))(
            *((_QWORD *)this + 8),
            0LL,
            0LL,
            0xFFFFFFFFLL,
            0);
        CFilterControl::_ResetPropCtrlValue(this);
      }
    }
    if ( a2 )
      CFilterControl::_ShowIncrementalProgress(this);
    v12 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, unsigned int *))(**((_QWORD **)this + 8) + 72LL))(
            *((_QWORD *)this + 8),
            1LL,
            0LL,
            &v18);
    v14 = v18;
    if ( v12 >= 0 && !v18 )
    {
      *((_DWORD *)this + 9) &= ~1u;
      *((_DWORD *)this + 33) = 0;
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      Template_q(v13, &FilterControl_InsertFilters_Info, v14);
    v15 = *((_QWORD *)this + 8);
    *((_DWORD *)this + 37) = 0;
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v15 + 112LL))(v15, 1LL, 1LL);
    if ( (*((_BYTE *)this + 40) & 4) == 0 )
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 8) + 120LL))(
        *((_QWORD *)this + 8),
        1LL,
        0xFFFFFFFFLL);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v4, &FilterControl_InsertFilters_Stop);
  return (unsigned int)v5;
}
