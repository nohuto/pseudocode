/*
 * XREFs of ?_GetFontMetrics@CMenuBand@@AEAAXXZ @ 0x180053D7C
 * Callers:
 *     ?ShowDW@CMenuBand@@UEAAJH@Z @ 0x180053EF0 (-ShowDW@CMenuBand@@UEAAJH@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_CallCB@CMenuBand@@AEAAJK_K_J@Z @ 0x180054598 (-_CallCB@CMenuBand@@AEAAJK_K_J@Z.c)
 *     ?Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z @ 0x180057594 (-Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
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
  char *v9; // rdi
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
          v12 = *(_DWORD *)(v5 + 88);
          v11 = *(_DWORD *)(v5 + 96);
          if ( !(unsigned int)CMenuBand::_CallCB(this, 0x38u, (unsigned __int64)&v12, (__int64)&v11) )
          {
            v7 = *((_QWORD *)this + 35);
            v8 = v11;
            *(_DWORD *)(v7 + 88) = v12;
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
        (**(void (__fastcall ***)(LONGLONG, __int64 *, char *))pvarg.llVal)(pvarg.llVal, &qword_180639578, v9);
      VariantClear(&pvarg);
    }
  }
}
