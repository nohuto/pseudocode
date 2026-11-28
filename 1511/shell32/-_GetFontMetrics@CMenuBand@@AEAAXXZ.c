/*
 * XREFs of ?_GetFontMetrics@CMenuBand@@AEAAXXZ @ 0x18011D024
 * Callers:
 *     ?ShowDW@CMenuBand@@UEAAJH@Z @ 0x18011CE60 (-ShowDW@CMenuBand@@UEAAJH@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_CallCB@CMenuBand@@AEAAJK_K_J@Z @ 0x18011D6F4 (-_CallCB@CMenuBand@@AEAAJK_K_J@Z.c)
 *     ?Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z @ 0x180120244 (-Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CMenuBand::_GetFontMetrics(CMenuBand *this)
{
  CMenuBandMetrics *v2; // rcx
  __int64 v3; // rax
  HWND v4; // rdx
  __int64 v5; // rcx
  _DWORD *v6; // rax
  __int64 v7; // rcx
  int v8; // edx
  char *v9; // rsi
  VARIANTARG pvarg; // [rsp+40h] [rbp-38h] BYREF
  int v11; // [rsp+58h] [rbp-20h] BYREF
  int v12; // [rsp+5Ch] [rbp-1Ch] BYREF

  if ( (*((_BYTE *)this + 336) & 1) != 0 )
  {
    if ( !*((_QWORD *)this + 35) )
    {
      v6 = DirectUI::HAllocAndZero((DirectUI *)0x78);
      if ( v6 )
      {
        v6[29] = 1;
        *(_QWORD *)v6 = &CMenuBandMetrics::`vftable';
      }
      *((_QWORD *)this + 35) = v6;
    }
    v2 = (CMenuBandMetrics *)*((_QWORD *)this + 35);
    if ( v2 )
    {
      v3 = *((_QWORD *)this + 27);
      if ( v3 )
      {
        v4 = *(HWND *)(v3 + 16);
        if ( v4 )
        {
          CMenuBandMetrics::Init(v2, v4);
          v5 = *((_QWORD *)this + 35);
          v11 = *(_DWORD *)(v5 + 88);
          v12 = *(_DWORD *)(v5 + 96);
          if ( !CMenuBand::_CallCB(this, 0x38u, (unsigned __int64)&v11, (__int64)&v12) )
          {
            v7 = *((_QWORD *)this + 35);
            v8 = v12;
            *(_DWORD *)(v7 + 88) = v11;
            *(_DWORD *)(v7 + 96) = v8;
          }
        }
      }
    }
  }
  else
  {
    v9 = (char *)this + 280;
    if ( !*((_QWORD *)this + 35)
      && (int)IUnknown_QueryServiceExec(*((_QWORD *)this + 1), &SID_SMenuBandTop, &CLSID_MenuBand, 1LL, 0, 0LL, &pvarg) >= 0 )
    {
      if ( pvarg.vt == 13 && pvarg.llVal )
        (**(void (__fastcall ***)(LONGLONG, __int64 *, char *))pvarg.llVal)(pvarg.llVal, &qword_1806A5B20, v9);
      VariantClear(&pvarg);
    }
  }
}
