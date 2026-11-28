/*
 * XREFs of ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1801444F0
 * Callers:
 *     ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1801448B4 (-_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z @ 0x1801449D0 (-_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z.c)
 * Callees:
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800733AC (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180076E00 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ILRemoveLastID @ 0x180101C00 (ILRemoveLastID.c)
 *     ILClone @ 0x180101EB0 (ILClone.c)
 *     SHBindToObject @ 0x180101FA0 (SHBindToObject.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x180143B5C (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     ?_CheckItem@CShellUrl@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAPEAU3@PEBGPEAPEBGK@Z @ 0x180143F7C (-_CheckItem@CShellUrl@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAP.c)
 *     ?_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z @ 0x180144144 (-_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z.c)
 *     ?_GetNextPossibleSegment@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKH@Z @ 0x180144394 (-_GetNextPossibleSegment@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKH@Z.c)
 *     ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1801448B4 (-_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     IsSpecialFolderChild @ 0x180145168 (IsSpecialFolderChild.c)
 *     ?ILIsRooted@@YAHPEFBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801451CC (-ILIsRooted@@YAHPEFBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IsNetworkServer@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18018D48C (-_IsNetworkServer@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_FixDriveDisplayName@@YAHPEBG0PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180369DD4 (-_FixDriveDisplayName@@YAHPEBG0PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CShellUrl::_ParseNextSegment(
        CShellUrl *this,
        const ITEMIDLIST *a2,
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
  CShellUrl *v19; // rcx
  const unsigned __int16 *v20; // r15
  ITEMIDLIST *v21; // rsi
  int v22; // eax
  const unsigned __int16 *v23; // r8
  const unsigned __int16 *v24; // r9
  int v25; // eax
  struct _ITEMIDLIST_ABSOLUTE *v26; // r15
  unsigned __int16 *v27; // rbx
  unsigned int ppv; // [rsp+20h] [rbp-51h]
  unsigned __int16 *v29; // [rsp+40h] [rbp-31h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v30; // [rsp+48h] [rbp-29h] BYREF
  struct IShellFolder *v31; // [rsp+50h] [rbp-21h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-19h] BYREF
  HLOCAL hMem; // [rsp+60h] [rbp-11h] BYREF
  int v34; // [rsp+68h] [rbp-9h] BYREF

  v5 = a4;
  v29 = a4;
  CanContinue = CShellUrl::_CanContinue(this);
  if ( CanContinue >= 0 )
  {
    CanContinue = -2147467259;
    if ( !a2 || !a3 )
      return 2147942487LL;
    if ( *a3 == 46 && a3[1] == 46 )
    {
      v20 = a3 + 2;
      if ( a3[2] == 47 || !*v20 || *v20 == 92 )
      {
        v21 = ILClone(a2);
        if ( v21 && v21->mkid.cb )
        {
          ILRemoveLastID(v21);
          CanContinue = CShellUrl::_ParseSeparator(
                          this,
                          (const struct _ITEMIDLIST_ABSOLUTE *)v21,
                          a3 + 2,
                          (int *)v5,
                          a5);
          CoTaskMemFree(v21);
        }
        goto LABEL_19;
      }
    }
    v31 = 0LL;
    v34 = 0;
    v10 = 0;
    if ( !(unsigned int)ILIsRooted((const struct _ITEMIDLIST_ABSOLUTE *)a2) )
    {
      if ( (unsigned int)IsSpecialFolderChild(a2) )
      {
        if ( !(unsigned int)SHGetAttributesWithBindCtx(0LL, (const struct _ITEMIDLIST_RELATIVE *)a2, v11, 1342177280) )
          goto LABEL_16;
      }
      else if ( !(unsigned int)IsSpecialFolderChild(a2)
             || (unsigned int)CShellUrl::_IsNetworkServer(this, (const struct _ITEMIDLIST_ABSOLUTE *)a2) )
      {
        goto LABEL_16;
      }
      v10 = 1;
      LODWORD(pv) = 1;
      if ( (int)CShellUrl::_CanContinue(this) >= 0 )
      {
        CanContinue = _AllocArray<unsigned short,CTLocalAllocPolicy>(v12, 64, 0x105uLL, &hMem);
        if ( CanContinue >= 0 )
        {
          v14 = (char *)hMem;
          v15 = v34;
          while ( 1 )
          {
            ++v15;
            NextPossibleSegment = CShellUrl::_GetNextPossibleSegment(
                                    v13,
                                    a3,
                                    (const unsigned __int16 **)&v31,
                                    v14,
                                    ppv,
                                    1);
            if ( !NextPossibleSegment )
            {
              v17 = CShellUrl::_QuickParse(
                      this,
                      a2,
                      (const unsigned __int16 *)v14,
                      (const unsigned __int16 *)v31,
                      (int *)v29,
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
                v31 = 0LL;
                v25 = CShellUrl::_GetNextPossibleSegment(v19, a3, (const unsigned __int16 **)&v31, v14, ppv, 0);
                NextPossibleSegment = v25;
                if ( v25 )
                  goto LABEL_14;
                v24 = (const unsigned __int16 *)v31;
                v23 = (const unsigned __int16 *)v14;
              }
              else
              {
                v22 = lstrlenW(a3);
                v23 = a3;
                v24 = &a3[v22];
              }
              CanContinue = CShellUrl::_QuickParse(this, a2, v23, v24, (int *)v29, a5);
            }
LABEL_14:
            if ( CanContinue >= 0
              || NextPossibleSegment == 1
              || CanContinue == -2147024891
              || (int)CShellUrl::_CanContinue(this) < 0 )
            {
              LocalFree(v14);
              v10 = (int)pv;
              v5 = v29;
              break;
            }
          }
        }
      }
    }
LABEL_16:
    if ( (int)CShellUrl::_CanContinue(this) >= 0
      && (!v10 || CanContinue < 0)
      && SHBindToObject(0LL, a2, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&v31) >= 0 )
    {
      if ( !((unsigned int (__fastcall *)(struct IShellFolder *, _QWORD, __int64, HLOCAL *))v31->lpVtbl->EnumObjects)(
              v31,
              0LL,
              8416LL,
              &hMem) )
      {
        while ( (int)CShellUrl::_CanContinue(this) >= 0
             && CanContinue < 0
             && !(*(unsigned int (__fastcall **)(HLOCAL, __int64, LPVOID *, int *))(*(_QWORD *)hMem + 24LL))(
                   hMem,
                   1LL,
                   &pv,
                   &v34)
             && v34 )
        {
          v29 = 0LL;
          if ( (int)CShellUrl::_CheckItem(
                      this,
                      v31,
                      a2,
                      (const ITEMIDLIST *)pv,
                      &v30,
                      a3,
                      (const unsigned __int16 **)&v29,
                      0x8000u) >= 0
            || (int)CShellUrl::_CheckItem(
                      this,
                      v31,
                      a2,
                      (const ITEMIDLIST *)pv,
                      &v30,
                      a3,
                      (const unsigned __int16 **)&v29,
                      0x8001u) >= 0
            || (CanContinue = CShellUrl::_CheckItem(
                                this,
                                v31,
                                a2,
                                (const ITEMIDLIST *)pv,
                                &v30,
                                a3,
                                (const unsigned __int16 **)&v29,
                                1u),
                CanContinue >= 0) )
          {
            v26 = v30;
            v27 = v29;
            if ( _FixDriveDisplayName(a3, v29, v30) )
              --v27;
            CanContinue = CShellUrl::_ParseSeparator(this, v26, v27, (int *)v5, a5);
            CoTaskMemFree(v26);
          }
          CoTaskMemFree(pv);
        }
        (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
      }
      ((void (__fastcall *)(struct IShellFolder *))v31->lpVtbl->Release)(v31);
    }
  }
LABEL_19:
  if ( (int)CShellUrl::_CanContinue(this) < 0 )
    return (unsigned int)-2147023673;
  return (unsigned int)CanContinue;
}
