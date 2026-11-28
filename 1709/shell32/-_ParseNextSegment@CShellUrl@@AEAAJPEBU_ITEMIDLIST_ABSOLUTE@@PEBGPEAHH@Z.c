/*
 * XREFs of ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800D635C
 * Callers:
 *     ?_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z @ 0x1800D62EC (-_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z.c)
 *     ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800D670C (-_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 * Callees:
 *     ILRemoveLastID @ 0x18002C420 (ILRemoveLastID.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x18002D46C (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x18007C98C (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ILClone @ 0x1800A6DB0 (ILClone.c)
 *     SHBindToObject @ 0x1800A6E90 (SHBindToObject.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x1800D5A3C (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     ?_CheckItem@CShellUrl@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAPEAU3@PEBGPEAPEBGK@Z @ 0x1800D5EC0 (-_CheckItem@CShellUrl@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAP.c)
 *     ?_GetNextPossibleSegment@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKH@Z @ 0x1800D606C (-_GetNextPossibleSegment@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKH@Z.c)
 *     ?_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z @ 0x1800D6164 (-_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z.c)
 *     ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800D670C (-_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     IsSpecialFolderChild @ 0x1800D6EC8 (IsSpecialFolderChild.c)
 *     ?ILIsRooted@@YAHPEFBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800D6F28 (-ILIsRooted@@YAHPEFBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_FixDriveDisplayName@@YAHPEBG0PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802D3700 (-_FixDriveDisplayName@@YAHPEBG0PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IsNetworkServer@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802D38AC (-_IsNetworkServer@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CShellUrl::_ParseNextSegment(
        CShellUrl *this,
        ITEMIDLIST *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        int a5)
{
  unsigned __int16 *v5; // r12
  int v9; // r13d
  int CanContinue; // ebx
  int v11; // r15d
  struct IBindCtx *v12; // r8
  __int64 v13; // rcx
  CShellUrl *v14; // rcx
  char *v15; // r15
  int NextPossibleSegment; // r12d
  int v17; // eax
  CShellUrl *v19; // rcx
  const unsigned __int16 *v20; // r15
  ITEMIDLIST *v21; // rax
  const struct _ITEMIDLIST_ABSOLUTE *v22; // rsi
  int v24; // eax
  const unsigned __int16 *v25; // r8
  const unsigned __int16 *v26; // r9
  int v27; // eax
  struct _ITEMIDLIST_ABSOLUTE *v28; // r15
  unsigned __int16 *v29; // rbx
  unsigned int ppv; // [rsp+20h] [rbp-51h]
  unsigned __int16 *v31; // [rsp+40h] [rbp-31h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v32; // [rsp+48h] [rbp-29h] BYREF
  struct IShellFolder *v33; // [rsp+50h] [rbp-21h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-19h] BYREF
  HLOCAL hMem; // [rsp+60h] [rbp-11h] BYREF
  unsigned int v36; // [rsp+68h] [rbp-9h] BYREF

  v5 = a4;
  v31 = a4;
  v9 = 0;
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
        v22 = (const struct _ITEMIDLIST_ABSOLUTE *)v21;
        if ( v21 && v21->mkid.cb )
        {
          ILRemoveLastID(v21);
          CanContinue = CShellUrl::_ParseSeparator(this, v22, a3 + 2, (int *)v5, a5);
          CoTaskMemFree(v22);
        }
        goto LABEL_19;
      }
    }
    v33 = 0LL;
    v11 = 0;
    if ( !(unsigned int)ILIsRooted((const struct _ITEMIDLIST_ABSOLUTE *)a2) )
    {
      if ( (unsigned int)IsSpecialFolderChild(a2) )
      {
        v36 = 0;
        _GetAttributesFromFolderAndIDList(0LL, a2, v12, 1342177280, &v36);
        if ( !v36 )
          goto LABEL_16;
      }
      else
      {
        if ( !(unsigned int)IsSpecialFolderChild(a2) )
          goto LABEL_16;
        if ( (unsigned int)CShellUrl::_IsNetworkServer(this, (const struct _ITEMIDLIST_ABSOLUTE *)a2) )
          goto LABEL_16;
      }
      v11 = 1;
      if ( (int)CShellUrl::_CanContinue(this) >= 0 )
      {
        CanContinue = _AllocArray<unsigned short,CTLocalAllocPolicy>(v13, 64, 0x105uLL, &hMem);
        if ( CanContinue >= 0 )
        {
          v15 = (char *)hMem;
          while ( 1 )
          {
            ++v9;
            NextPossibleSegment = CShellUrl::_GetNextPossibleSegment(
                                    v14,
                                    a3,
                                    (const unsigned __int16 **)&v33,
                                    v15,
                                    ppv,
                                    1);
            if ( !NextPossibleSegment )
            {
              v17 = CShellUrl::_QuickParse(
                      this,
                      a2,
                      (const unsigned __int16 *)v15,
                      (const unsigned __int16 *)v33,
                      (int *)v31,
                      a5);
              CanContinue = v17;
              if ( ((v17 + 2147024894) & 0xFFFFFFFC) != 0 || v17 == -2147024892 )
              {
                if ( !v17 )
                  goto LABEL_14;
                if ( v9 != 1 )
                  goto LABEL_14;
                if ( !PathIsUNCServerShareW((LPCWSTR)v15) )
                  goto LABEL_14;
                v33 = 0LL;
                v27 = CShellUrl::_GetNextPossibleSegment(v19, a3, (const unsigned __int16 **)&v33, v15, ppv, 0);
                NextPossibleSegment = v27;
                if ( v27 )
                  goto LABEL_14;
                v26 = (const unsigned __int16 *)v33;
                v25 = (const unsigned __int16 *)v15;
              }
              else
              {
                v24 = lstrlenW(a3);
                v25 = a3;
                v26 = &a3[v24];
              }
              CanContinue = CShellUrl::_QuickParse(this, a2, v25, v26, (int *)v31, a5);
            }
LABEL_14:
            if ( CanContinue >= 0
              || NextPossibleSegment == 1
              || CanContinue == -2147024891
              || (int)CShellUrl::_CanContinue(this) < 0 )
            {
              LocalFree(v15);
              v5 = v31;
              v11 = 1;
              break;
            }
          }
        }
      }
    }
LABEL_16:
    if ( (int)CShellUrl::_CanContinue(this) >= 0
      && (!v11 || CanContinue < 0)
      && SHBindToObject(0LL, a2, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&v33) >= 0 )
    {
      if ( !((unsigned int (__fastcall *)(struct IShellFolder *, _QWORD, __int64, HLOCAL *))v33->lpVtbl->EnumObjects)(
              v33,
              0LL,
              8416LL,
              &hMem) )
      {
        while ( (int)CShellUrl::_CanContinue(this) >= 0
             && CanContinue < 0
             && !(*(unsigned int (__fastcall **)(HLOCAL, __int64, LPVOID *, unsigned int *))(*(_QWORD *)hMem + 24LL))(
                   hMem,
                   1LL,
                   &pv,
                   &v36)
             && v36 )
        {
          v31 = 0LL;
          if ( (int)CShellUrl::_CheckItem(
                      this,
                      v33,
                      a2,
                      (const ITEMIDLIST *)pv,
                      &v32,
                      a3,
                      (const unsigned __int16 **)&v31,
                      0x8000u) >= 0
            || (int)CShellUrl::_CheckItem(
                      this,
                      v33,
                      a2,
                      (const ITEMIDLIST *)pv,
                      &v32,
                      a3,
                      (const unsigned __int16 **)&v31,
                      0x8001u) >= 0
            || (CanContinue = CShellUrl::_CheckItem(
                                this,
                                v33,
                                a2,
                                (const ITEMIDLIST *)pv,
                                &v32,
                                a3,
                                (const unsigned __int16 **)&v31,
                                1u),
                CanContinue >= 0) )
          {
            v28 = v32;
            v29 = v31;
            if ( _FixDriveDisplayName(a3, v31, v32) )
              --v29;
            CanContinue = CShellUrl::_ParseSeparator(this, v28, v29, (int *)v5, a5);
            CoTaskMemFree(v28);
          }
          CoTaskMemFree(pv);
        }
        (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
      }
      ((void (__fastcall *)(struct IShellFolder *))v33->lpVtbl->Release)(v33);
    }
  }
LABEL_19:
  if ( (int)CShellUrl::_CanContinue(this) < 0 )
    return (unsigned int)-2147023673;
  return (unsigned int)CanContinue;
}
