/*
 * XREFs of ?get_accName@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x18054F350
 * Callers:
 *     ?get_accDescription@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x18054ED60 (-get_accDescription@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetAccName@CAccessible@@AEAAJPEAPEAG@Z @ 0x18054D744 (-_GetAccName@CAccessible@@AEAAJPEAPEAG@Z.c)
 *     ?_GetChildFromVariant@CAccessible@@AEAAJPEBUtagVARIANT@@PEAPEAVCMenuToolbarBase@@PEAH@Z @ 0x18054D92C (-_GetChildFromVariant@CAccessible@@AEAAJPEBUtagVARIANT@@PEAPEAVCMenuToolbarBase@@PEAH@Z.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x18054FD38 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 */

__int64 __fastcall CAccessible::get_accName(CAccessible *this, struct tagVARIANT *a2, unsigned __int16 **a3)
{
  struct CMenuToolbarBase *v3; // rdi
  int v5; // r14d
  int ButtonCmd; // r15d
  int v8; // eax
  int v9; // eax
  int v10; // eax
  unsigned __int16 *v12; // rax
  UINT v13; // edx
  __int64 v14; // rdi
  IRecordInfo *pRecInfo; // xmm1_8
  __int64 (__fastcall *v16)(__int64, LPARAM *, unsigned __int16 **); // rbx
  BOOL SecuritySet; // [rsp+20h] [rbp-E0h] BYREF
  struct CMenuToolbarBase *v18; // [rsp+28h] [rbp-D8h] BYREF
  LPARAM lParam[2]; // [rsp+30h] [rbp-D0h] BYREF
  IRecordInfo *v20; // [rsp+40h] [rbp-C0h]
  WCHAR Buffer[104]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszMenu[264]; // [rsp+120h] [rbp+20h] BYREF

  v3 = (struct CMenuToolbarBase *)*((_QWORD *)this + 13);
  v5 = *((_DWORD *)this + 29);
  ButtonCmd = *((_DWORD *)this + 31);
  *a3 = 0LL;
  v8 = (*((_DWORD *)this + 32) >> 1) & 7;
  v18 = v3;
  SecuritySet = v5;
  v9 = v8 - 1;
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( v10 )
    {
      if ( v10 != 2 )
        return 2147614723LL;
LABEL_12:
      if ( (unsigned int)SendMessageW(*((HWND *)v3 + 2), 0x417u, v5, (LPARAM)lParam) && (lParam[1] & 0x100) != 0 )
      {
        v13 = 12855;
      }
      else
      {
        if ( *((_DWORD *)v3 + 15) != *((_DWORD *)this + 31) )
        {
          if ( (unsigned int)SendMessageW(*((HWND *)v3 + 2), 0x44Bu, ButtonCmd, 0LL) - 1 > 0x102
            || SendMessageW(*((HWND *)v3 + 2), 0x44Bu, ButtonCmd, (LPARAM)pszMenu) <= 0 )
          {
LABEL_22:
            if ( (*((_DWORD *)this + 32) & 0xE) == 4 )
              (*(void (__fastcall **)(struct CMenuToolbarBase *))(*(_QWORD *)v3 + 16LL))(v3);
            return *a3 == 0LL ? 0x8007000E : 0;
          }
          SHStripMneumonicW(pszMenu);
LABEL_21:
          *a3 = SysAllocString(pszMenu);
          goto LABEL_22;
        }
        v13 = 12856;
      }
      LoadStringW(g_hinst, v13, pszMenu, 260);
      goto LABEL_21;
    }
    if ( a2->lVal )
    {
      if ( (int)CAccessible::_GetChildFromVariant(this, a2, &v18, &SecuritySet) < 0 )
        return 2147614723LL;
      v3 = v18;
      v5 = SecuritySet;
      ButtonCmd = GetButtonCmd(*((HWND *)v18 + 2), SecuritySet);
      goto LABEL_12;
    }
    if ( !(unsigned int)CAccessible::_GetAccName(this, a3) )
      return 0LL;
    LoadStringW(g_hinst, 0x3235u, Buffer, 100);
    v12 = SysAllocString(Buffer);
    *a3 = v12;
    if ( v12 )
      return 0LL;
    else
      return 2147942414LL;
  }
  else
  {
    v14 = *((_QWORD *)this + 5);
    if ( !v14 )
      return 2147614723LL;
    pRecInfo = a2->pRecInfo;
    v16 = *(__int64 (__fastcall **)(__int64, LPARAM *, unsigned __int16 **))(*(_QWORD *)v14 + 80LL);
    *(_OWORD *)lParam = *(_OWORD *)&a2->vt;
    v20 = pRecInfo;
    return v16(v14, lParam, a3);
  }
}
