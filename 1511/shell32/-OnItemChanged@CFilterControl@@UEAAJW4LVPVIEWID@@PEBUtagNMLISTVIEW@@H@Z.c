/*
 * XREFs of ?OnItemChanged@CFilterControl@@UEAAJW4LVPVIEWID@@PEBUtagNMLISTVIEW@@H@Z @ 0x1802E3BF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?OnPropCtrlInvoke@CFilterControl@@UEAAJPEAUIFilterCondition@@@Z @ 0x1802E3E70 (-OnPropCtrlInvoke@CFilterControl@@UEAAJPEAUIFilterCondition@@@Z.c)
 *     ?_OnCheckItem@CFilterControl@@AEAAJIH@Z @ 0x1802E5940 (-_OnCheckItem@CFilterControl@@AEAAJIH@Z.c)
 *     ?_ResetPropCtrlValue@CFilterControl@@AEAAJXZ @ 0x1802E5A5C (-_ResetPropCtrlValue@CFilterControl@@AEAAJXZ.c)
 */

__int64 __fastcall CFilterControl::OnItemChanged(__int64 a1, int a2, __int64 a3, int a4)
{
  struct IFilterCondition *v4; // rsi
  int v7; // r14d
  __int64 v8; // rax
  __int64 v9; // rdi
  struct IFilterCondition *v11; // [rsp+30h] [rbp-38h] BYREF

  v4 = 0LL;
  if ( !*(_DWORD *)(a1 + 140) && a4 && ((*(_BYTE *)(a3 + 32) ^ *(_BYTE *)(a3 + 36)) & 2) != 0 )
  {
    v7 = (*(unsigned __int8 *)(a3 + 32) >> 1) & 1;
    if ( *(_DWORD *)(a1 + 148) && a2 == 1 )
    {
      if ( v7 && *(_QWORD *)(a1 + 88) )
      {
        v8 = *(_QWORD *)(a1 + 72) - *(_QWORD *)&CLSID_DocPropCalendarControl.Data1;
        if ( !v8 )
          v8 = *(_QWORD *)(a1 + 80) - *(_QWORD *)CLSID_DocPropCalendarControl.Data4;
        if ( !v8 )
        {
          v9 = *(_QWORD *)(a1 + 56);
          *(_DWORD *)(a1 + 140) = 1;
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _DWORD))(*(_QWORD *)v9 + 88LL))(
            v9,
            0LL,
            0LL,
            0xFFFFFFFFLL,
            0);
          *(_DWORD *)(a1 + 140) = 0;
        }
        CFilterControl::_ResetPropCtrlValue((CFilterControl *)(a1 - 8));
      }
      CFilterControl::_OnCheckItem((CFilterControl *)(a1 - 8), *(_DWORD *)(a3 + 56), v7);
    }
    else if ( !a2 && (*(_BYTE *)(a3 + 40) & 8) != 0 )
    {
      v11 = 0LL;
      if ( v7 )
      {
        (*(void (__fastcall **)(_QWORD, GUID *, struct IFilterCondition **))(**(_QWORD **)(a1 + 88) + 128LL))(
          *(_QWORD *)(a1 + 88),
          &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
          &v11);
        v4 = v11;
      }
      CFilterControl::OnPropCtrlInvoke((CFilterControl *)a1, v4);
      SafeRelease<IShellItemArray>((__int64 *)&v11);
    }
  }
  return 0LL;
}
