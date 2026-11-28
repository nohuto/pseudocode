/*
 * XREFs of ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800E12B0
 * Callers:
 *     ?_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z @ 0x1800E1240 (-_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z.c)
 *     ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800E1678 (-_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 * Callees:
 *     ILRemoveLastID @ 0x180046300 (ILRemoveLastID.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180047AB0 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ILClone @ 0x18004F5C0 (ILClone.c)
 *     SHBindToObject @ 0x18004F6A0 (SHBindToObject.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800A5E18 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x1800E098C (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     ?_CheckItem@CShellUrl@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAPEAU3@PEBGPEAPEBGK@Z @ 0x1800E0E14 (-_CheckItem@CShellUrl@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAP.c)
 *     ?_GetNextPossibleSegment@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKH@Z @ 0x1800E0FC0 (-_GetNextPossibleSegment@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKH@Z.c)
 *     ?_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z @ 0x1800E10B8 (-_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z.c)
 *     ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800E1678 (-_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?TestCancel@CCancelWithEvent@@UEAAJXZ @ 0x1800E1D30 (-TestCancel@CCancelWithEvent@@UEAAJXZ.c)
 *     IsSpecialFolderChild @ 0x1800E1E38 (IsSpecialFolderChild.c)
 *     ?ILIsRooted@@YAHPEFBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800E1E98 (-ILIsRooted@@YAHPEFBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_FixDriveDisplayName@@YAHPEBG0PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802D5B30 (-_FixDriveDisplayName@@YAHPEBG0PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IsNetworkServer@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802D5CDC (-_IsNetworkServer@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CShellUrl::_ParseNextSegment(
        CCancelWithEvent **this,
        ITEMIDLIST *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        int a5)
{
  unsigned __int16 *v5; // r13
  int CanContinue; // ebx
  int v10; // r12d
  struct IBindCtx *v11; // r8
  __int64 v12; // rcx
  CShellUrl *v13; // rcx
  char *v14; // r15
  int v15; // r12d
  int NextPossibleSegment; // r13d
  int v17; // eax
  CCancelWithEvent *v19; // rcx
  __int64 (__fastcall *v20)(CCancelWithEvent *__hidden); // rax
  int v21; // eax
  CShellUrl *v22; // rcx
  const unsigned __int16 *v23; // r15
  ITEMIDLIST *v24; // rsi
  int v26; // eax
  const unsigned __int16 *v27; // r8
  const unsigned __int16 *v28; // r9
  int v29; // eax
  struct _ITEMIDLIST_ABSOLUTE *v30; // r15
  unsigned __int16 *v31; // rbx
  unsigned int ppv; // [rsp+20h] [rbp-51h]
  unsigned __int16 *v33; // [rsp+40h] [rbp-31h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v34; // [rsp+48h] [rbp-29h] BYREF
  struct IShellFolder *v35; // [rsp+50h] [rbp-21h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-19h] BYREF
  HLOCAL hMem; // [rsp+60h] [rbp-11h] BYREF
  int v38; // [rsp+68h] [rbp-9h] BYREF

  v5 = a4;
  v33 = a4;
  CanContinue = CShellUrl::_CanContinue((CShellUrl *)this);
  if ( CanContinue >= 0 )
  {
    CanContinue = -2147467259;
    if ( !a2 || !a3 )
      return 2147942487LL;
    if ( *a3 == 46 && a3[1] == 46 )
    {
      v23 = a3 + 2;
      if ( a3[2] == 47 || !*v23 || *v23 == 92 )
      {
        v24 = ILClone(a2);
        if ( v24 && v24->mkid.cb )
        {
          ILRemoveLastID(v24);
          CanContinue = CShellUrl::_ParseSeparator(
                          (CShellUrl *)this,
                          (const struct _ITEMIDLIST_ABSOLUTE *)v24,
                          a3 + 2,
                          (int *)v5,
                          a5);
          CoTaskMemFree(v24);
        }
        goto LABEL_19;
      }
    }
    v35 = 0LL;
    v38 = 0;
    v10 = 0;
    if ( !(unsigned int)ILIsRooted((const struct _ITEMIDLIST_ABSOLUTE *)a2) )
    {
      if ( (unsigned int)IsSpecialFolderChild(a2) )
      {
        if ( !(unsigned int)SHGetAttributesWithBindCtx(0LL, a2, v11, 1342177280) )
          goto LABEL_16;
      }
      else
      {
        if ( !(unsigned int)IsSpecialFolderChild(a2) )
          goto LABEL_16;
        if ( (unsigned int)CShellUrl::_IsNetworkServer((CShellUrl *)this, (const struct _ITEMIDLIST_ABSOLUTE *)a2) )
          goto LABEL_16;
      }
      v10 = 1;
      LODWORD(pv) = 1;
      if ( (int)CShellUrl::_CanContinue((CShellUrl *)this) >= 0 )
      {
        CanContinue = _AllocArray<unsigned short,CTLocalAllocPolicy>(v12, 64, 0x105uLL, &hMem);
        if ( CanContinue >= 0 )
        {
          v14 = (char *)hMem;
          v15 = v38;
          while ( 1 )
          {
            ++v15;
            NextPossibleSegment = CShellUrl::_GetNextPossibleSegment(
                                    v13,
                                    a3,
                                    (const unsigned __int16 **)&v35,
                                    v14,
                                    ppv,
                                    1);
            if ( !NextPossibleSegment )
            {
              v17 = CShellUrl::_QuickParse(
                      (CShellUrl *)this,
                      a2,
                      (const unsigned __int16 *)v14,
                      (const unsigned __int16 *)v35,
                      (int *)v33,
                      a5);
              CanContinue = v17;
              if ( ((v17 + 2147024894) & 0xFFFFFFFC) != 0 || v17 == -2147024892 )
              {
                if ( !v17 )
                  goto LABEL_14;
                if ( v15 != 1 )
                  goto LABEL_14;
                if ( !PathIsUNCServerShareW((LPCWSTR)v14) )
                  goto LABEL_14;
                v35 = 0LL;
                v29 = CShellUrl::_GetNextPossibleSegment(v22, a3, (const unsigned __int16 **)&v35, v14, ppv, 0);
                NextPossibleSegment = v29;
                if ( v29 )
                  goto LABEL_14;
                v28 = (const unsigned __int16 *)v35;
                v27 = (const unsigned __int16 *)v14;
              }
              else
              {
                v26 = lstrlenW(a3);
                v27 = a3;
                v28 = &a3[v26];
              }
              CanContinue = CShellUrl::_QuickParse((CShellUrl *)this, a2, v27, v28, (int *)v33, a5);
            }
LABEL_14:
            if ( CanContinue >= 0
              || NextPossibleSegment == 1
              || CanContinue == -2147024891
              || (int)CShellUrl::_CanContinue((CShellUrl *)this) < 0 )
            {
              LocalFree(v14);
              v10 = (int)pv;
              v5 = v33;
              break;
            }
          }
        }
      }
    }
LABEL_16:
    if ( (int)CShellUrl::_CanContinue((CShellUrl *)this) >= 0
      && (!v10 || CanContinue < 0)
      && SHBindToObject(0LL, a2, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&v35) >= 0 )
    {
      if ( !((unsigned int (__fastcall *)(struct IShellFolder *, _QWORD, __int64, HLOCAL *))v35->lpVtbl->EnumObjects)(
              v35,
              0LL,
              8416LL,
              &hMem) )
      {
        while ( 1 )
        {
          v19 = this[14];
          if ( v19 )
          {
            v20 = *(__int64 (__fastcall **)(CCancelWithEvent *__hidden))(*(_QWORD *)v19 + 32LL);
            v21 = v20 == CCancelWithEvent::TestCancel ? CCancelWithEvent::TestCancel(v19) : ((__int64 (*)(void))v20)();
            if ( v21 < 0 )
              break;
          }
          if ( CanContinue >= 0
            || (*(unsigned int (__fastcall **)(HLOCAL, __int64, LPVOID *, int *))(*(_QWORD *)hMem + 24LL))(
                 hMem,
                 1LL,
                 &pv,
                 &v38)
            || !v38 )
          {
            break;
          }
          v33 = 0LL;
          if ( (int)CShellUrl::_CheckItem(
                      (CShellUrl *)this,
                      v35,
                      a2,
                      (const ITEMIDLIST *)pv,
                      &v34,
                      a3,
                      (const unsigned __int16 **)&v33,
                      0x8000u) >= 0
            || (int)CShellUrl::_CheckItem(
                      (CShellUrl *)this,
                      v35,
                      a2,
                      (const ITEMIDLIST *)pv,
                      &v34,
                      a3,
                      (const unsigned __int16 **)&v33,
                      0x8001u) >= 0
            || (CanContinue = CShellUrl::_CheckItem(
                                (CShellUrl *)this,
                                v35,
                                a2,
                                (const ITEMIDLIST *)pv,
                                &v34,
                                a3,
                                (const unsigned __int16 **)&v33,
                                1u),
                CanContinue >= 0) )
          {
            v30 = v34;
            v31 = v33;
            if ( _FixDriveDisplayName(a3, v33, v34) )
              --v31;
            CanContinue = CShellUrl::_ParseSeparator((CShellUrl *)this, v30, v31, (int *)v5, a5);
            CoTaskMemFree(v30);
          }
          CoTaskMemFree(pv);
        }
        (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
      }
      ((void (__fastcall *)(struct IShellFolder *))v35->lpVtbl->Release)(v35);
    }
  }
LABEL_19:
  if ( (int)CShellUrl::_CanContinue((CShellUrl *)this) < 0 )
    return (unsigned int)-2147023673;
  return (unsigned int)CanContinue;
}
