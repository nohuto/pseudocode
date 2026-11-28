/*
 * XREFs of ?_GetFontMetrics@CMenuBand@@AEAAXXZ @ 0x18002D0E4
 * Callers:
 *     ?ShowDW@CMenuBand@@UEAAJH@Z @ 0x18002D230 (-ShowDW@CMenuBand@@UEAAJH@Z.c)
 * Callees:
 *     ?_CallCB@CMenuBand@@AEAAJK_K_J@Z @ 0x18002D720 (-_CallCB@CMenuBand@@AEAAJK_K_J@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z @ 0x1800B9C0C (-Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMenuBand::_GetFontMetrics(CMenuBand *this, unsigned __int64 a2)
{
  CMenuBandMetrics *v3; // rcx
  __int64 v4; // rax
  HWND v5; // rdx
  __int64 v6; // rcx
  _DWORD *v7; // rax
  __int64 v8; // rcx
  int v9; // edx
  char *v10; // rdi
  VARIANTARG pvarg; // [rsp+40h] [rbp-38h] BYREF
  int v12; // [rsp+58h] [rbp-20h] BYREF
  int v13; // [rsp+5Ch] [rbp-1Ch] BYREF

  if ( (*((_BYTE *)this + 336) & 1) != 0 )
  {
    if ( !*((_QWORD *)this + 35) )
    {
      v7 = DirectUI::HAllocAndZero((DirectUI *)0x78, a2);
      if ( v7 )
      {
        v7[29] = 1;
        *(_QWORD *)v7 = &CMenuBandMetrics::`vftable';
      }
      *((_QWORD *)this + 35) = v7;
    }
    v3 = (CMenuBandMetrics *)*((_QWORD *)this + 35);
    if ( v3 )
    {
      v4 = *((_QWORD *)this + 27);
      if ( v4 )
      {
        v5 = *(HWND *)(v4 + 16);
        if ( v5 )
        {
          CMenuBandMetrics::Init(v3, v5);
          v6 = *((_QWORD *)this + 35);
          v13 = *(_DWORD *)(v6 + 88);
          v12 = *(_DWORD *)(v6 + 96);
          if ( !(unsigned int)CMenuBand::_CallCB(this, 0x38u, (unsigned __int64)&v13, (__int64)&v12) )
          {
            v8 = *((_QWORD *)this + 35);
            v9 = v12;
            *(_DWORD *)(v8 + 88) = v13;
            *(_DWORD *)(v8 + 96) = v9;
          }
        }
      }
    }
  }
  else
  {
    v10 = (char *)this + 280;
    if ( !*((_QWORD *)this + 35)
      && (int)IUnknown_QueryServiceExec(*((_QWORD *)this + 1), &SID_SMenuBandTop, &CLSID_MenuBand, 1LL, 0, 0LL, &pvarg) >= 0 )
    {
      if ( pvarg.vt == 13 && pvarg.llVal )
        (**(void (__fastcall ***)(LONGLONG, __int64 *, char *))pvarg.llVal)(pvarg.llVal, &qword_18056BF98, v10);
      VariantClear(&pvarg);
    }
  }
}
