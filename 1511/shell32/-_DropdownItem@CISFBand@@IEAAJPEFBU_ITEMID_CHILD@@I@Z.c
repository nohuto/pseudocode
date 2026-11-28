/*
 * XREFs of ?_DropdownItem@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@I@Z @ 0x180542044
 * Callers:
 *     ?_OnNotify@CISFBand@@MEAA_JPEAUtagNMHDR@@@Z @ 0x180542B90 (-_OnNotify@CISFBand@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?_TryCascadingItem@CISFBand@@IEAA_JPEFBU_ITEMID_CHILD@@I@Z @ 0x180542F64 (-_TryCascadingItem@CISFBand@@IEAA_JPEFBU_ITEMID_CHILD@@I@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ILCombine @ 0x180111380 (ILCombine.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Release@CISFMenuCallback@@UEAAKXZ @ 0x18054C980 (-Release@CISFMenuCallback@@UEAAKXZ.c)
 *     ?SetSite@CISFMenuCallback@@UEAAJPEAUIUnknown@@@Z @ 0x18054C9B0 (-SetSite@CISFMenuCallback@@UEAAJPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CISFBand::_DropdownItem(CISFBand *this, const ITEMIDLIST *a2, unsigned int a3)
{
  const ITEMIDLIST *v5; // rcx
  unsigned int v7; // r12d
  LPITEMIDLIST v8; // r15
  _QWORD *v9; // rax
  _QWORD *v10; // rsi
  void (__fastcall *v11)(_QWORD, _QWORD *, _QWORD, _QWORD, int); // rbx
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v14; // [rsp+38h] [rbp-28h] BYREF
  _DWORD v15[2]; // [rsp+40h] [rbp-20h] BYREF
  LPARAM lParam; // [rsp+48h] [rbp-18h] BYREF
  int v17; // [rsp+50h] [rbp-10h]

  v5 = (const ITEMIDLIST *)*((_QWORD *)this + 39);
  v7 = -2147467259;
  if ( v5 )
  {
    if ( *((_QWORD *)this + 40) )
    {
      v8 = ILCombine(v5, a2);
      if ( v8 )
      {
        if ( (*(int (__fastcall **)(_QWORD, const ITEMIDLIST *, _QWORD, GUID *, __int64 *))(**((_QWORD **)this + 40)
                                                                                          + 40LL))(
               *((_QWORD *)this + 40),
               a2,
               0LL,
               &GUID_000214e6_0000_0000_c000_000000000046,
               &v14) >= 0 )
        {
          SendMessageW(*((HWND *)this + 43), 0x433u, a3, (LPARAM)&lParam);
          MapWindowPoints(*((HWND *)this + 43), 0LL, (LPPOINT)&lParam, 2u);
          if ( CoCreateInstance(
                 &CLSID_TrackShellMenu,
                 0LL,
                 1u,
                 &GUID_8278f932_2a3e_11d2_838f_00c04fd918d0,
                 (LPVOID *)SecuritySet) >= 0 )
          {
            v9 = DirectUI::HAllocAndZero((DirectUI *)0x38);
            v10 = v9;
            if ( v9 )
            {
              v9[2] = 0LL;
              *v9 = &CISFMenuCallback::`vftable'{for `IShellMenuCallback'};
              v9[1] = &CISFMenuCallback::`vftable'{for `CObjectWithSite'};
              *((_DWORD *)v9 + 6) = 1;
              v9[4] = 0LL;
              v9[6] = 0LL;
            }
            else
            {
              v10 = 0LL;
            }
            v11 = *(void (__fastcall **)(_QWORD, _QWORD *, _QWORD, _QWORD, int))(**(_QWORD **)SecuritySet + 24LL);
            if ( v10 )
            {
              v11(*(_QWORD *)SecuritySet, v10, 0LL, 0LL, 268500996);
              CISFMenuCallback::SetSite((CISFMenuCallback *)(v10 + 1), *((struct IUnknown **)this + 1));
            }
            else
            {
              v11(*(_QWORD *)SecuritySet, 0LL, 0LL, 0LL, 268435460);
            }
            if ( (*(int (__fastcall **)(_QWORD, __int64, LPITEMIDLIST, _QWORD, int))(**(_QWORD **)SecuritySet + 40LL))(
                   *(_QWORD *)SecuritySet,
                   v14,
                   v8,
                   0LL,
                   268435464) >= 0 )
            {
              v15[0] = lParam;
              v15[1] = v17;
              v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _DWORD *, LPARAM *, unsigned int))(**(_QWORD **)SecuritySet
                                                                                               + 104LL))(
                     *(_QWORD *)SecuritySet,
                     *((_QWORD *)this + 43),
                     v15,
                     &lParam,
                     0x80000000);
            }
            if ( v10 )
              CISFMenuCallback::Release((CISFMenuCallback *)v10);
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
        CoTaskMemFree(v8);
      }
    }
  }
  return v7;
}
