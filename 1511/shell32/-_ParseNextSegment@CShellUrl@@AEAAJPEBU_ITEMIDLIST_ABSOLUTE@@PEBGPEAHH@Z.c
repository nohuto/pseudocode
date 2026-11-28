/*
 * XREFs of ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x18013540C
 * Callers:
 *     ?_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z @ 0x180135868 (-_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z.c)
 *     ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1801358E0 (-_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800C8AA4 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ILRemoveLastID @ 0x180111DD0 (ILRemoveLastID.c)
 *     ILClone @ 0x180111E10 (ILClone.c)
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x1801122C4 (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x180134F2C (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     ?_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z @ 0x180135174 (-_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z.c)
 *     ?_CheckItem@CShellUrl@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAPEAU3@PEBGPEAPEBGK@Z @ 0x1801352FC (-_CheckItem@CShellUrl@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAP.c)
 *     ?_GetNextPossibleSegment@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKH@Z @ 0x180135784 (-_GetNextPossibleSegment@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKH@Z.c)
 *     ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1801358E0 (-_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     IsSpecialFolderChild @ 0x1801362A8 (IsSpecialFolderChild.c)
 *     ?_IsRooted@@YAPEFBU_IDREGITEM@@PEFBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18013630C (-_IsRooted@@YAPEFBU_IDREGITEM@@PEFBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_FixDriveDisplayName@@YAHPEBG0PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802EDAF0 (-_FixDriveDisplayName@@YAHPEBG0PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IsNetworkServer@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802EDCAC (-_IsNetworkServer@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CShellUrl::_ParseNextSegment(
        CShellUrl *this,
        const ITEMIDLIST *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        int a5)
{
  unsigned __int16 *v5; // r13
  int CanContinue; // esi
  int v10; // edi
  const ITEMIDLIST *v11; // rcx
  struct IBindCtx *v12; // r8
  __int64 v13; // rcx
  CShellUrl *v14; // rcx
  unsigned __int16 *v15; // rbx
  int v16; // edi
  int NextPossibleSegment; // r13d
  int v18; // eax
  const unsigned __int16 *v20; // rdi
  ITEMIDLIST *v21; // rbx
  int v23; // eax
  unsigned __int16 *v24; // r8
  const unsigned __int16 *v25; // r9
  CShellUrl *v26; // rcx
  struct _ITEMIDLIST_ABSOLUTE *v27; // rdi
  unsigned __int16 *v28; // rbx
  unsigned int ppv; // [rsp+20h] [rbp-51h]
  unsigned __int16 *v30; // [rsp+40h] [rbp-31h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v31; // [rsp+48h] [rbp-29h] BYREF
  BOOL SecuritySet[2]; // [rsp+50h] [rbp-21h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-19h] BYREF
  HLOCAL hMem; // [rsp+60h] [rbp-11h] BYREF
  int v35; // [rsp+68h] [rbp-9h] BYREF

  v5 = a4;
  v30 = a4;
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
    *(_QWORD *)SecuritySet = 0LL;
    v35 = 0;
    v10 = 0;
    if ( !_IsRooted((const struct _ITEMIDLIST_ABSOLUTE *)a2) )
    {
      if ( (unsigned int)IsSpecialFolderChild(v11) )
      {
        LODWORD(pv) = 0;
        _GetAttributesFromFolderAndIDList(0LL, a2, v12, 1342177280, (unsigned int *)&pv);
        if ( !(_DWORD)pv )
          goto LABEL_16;
      }
      else
      {
        if ( !(unsigned int)IsSpecialFolderChild(a2) )
          goto LABEL_16;
        if ( (unsigned int)CShellUrl::_IsNetworkServer(this, (const struct _ITEMIDLIST_ABSOLUTE *)a2) )
          goto LABEL_16;
      }
      v10 = 1;
      LODWORD(pv) = 1;
      if ( (int)CShellUrl::_CanContinue(this) >= 0 )
      {
        CanContinue = _AllocArray<unsigned short,CTLocalAllocPolicy>(v13, 64, 0x105uLL, &hMem);
        if ( CanContinue >= 0 )
        {
          v15 = (unsigned __int16 *)hMem;
          v16 = v35;
          while ( 1 )
          {
            ++v16;
            NextPossibleSegment = CShellUrl::_GetNextPossibleSegment(
                                    v14,
                                    a3,
                                    (const unsigned __int16 **)SecuritySet,
                                    v15,
                                    ppv,
                                    1);
            if ( !NextPossibleSegment )
            {
              v18 = CShellUrl::_QuickParse(this, a2, v15, *(const unsigned __int16 **)SecuritySet, (int *)v30, a5);
              CanContinue = v18;
              if ( ((v18 + 2147024894) & 0xFFFFFFFC) != 0 || v18 == -2147024892 )
              {
                if ( !v18 )
                  goto LABEL_14;
                if ( v16 != 1 )
                  goto LABEL_14;
                if ( !PathIsUNCServerShareW(v15) )
                  goto LABEL_14;
                *(_QWORD *)SecuritySet = 0LL;
                NextPossibleSegment = CShellUrl::_GetNextPossibleSegment(
                                        v26,
                                        a3,
                                        (const unsigned __int16 **)SecuritySet,
                                        v15,
                                        ppv,
                                        0);
                if ( NextPossibleSegment )
                  goto LABEL_14;
                v25 = *(const unsigned __int16 **)SecuritySet;
                v24 = v15;
              }
              else
              {
                v23 = lstrlenW(a3);
                v24 = a3;
                v25 = &a3[v23];
              }
              CanContinue = CShellUrl::_QuickParse(this, a2, v24, v25, (int *)v30, a5);
            }
LABEL_14:
            if ( CanContinue >= 0
              || NextPossibleSegment == 1
              || CanContinue == -2147024891
              || (int)CShellUrl::_CanContinue(this) < 0 )
            {
              LocalFree(v15);
              v10 = (int)pv;
              v5 = v30;
              break;
            }
          }
        }
      }
    }
LABEL_16:
    if ( (int)CShellUrl::_CanContinue(this) >= 0
      && (!v10 || CanContinue < 0)
      && SHBindToObject(0LL, a2, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)SecuritySet) >= 0 )
    {
      if ( !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, __int64, HLOCAL *))(**(_QWORD **)SecuritySet + 32LL))(
              *(_QWORD *)SecuritySet,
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
                   &v35)
             && v35 )
        {
          v30 = 0LL;
          if ( (int)CShellUrl::_CheckItem(
                      this,
                      *(struct IShellFolder **)SecuritySet,
                      a2,
                      (const ITEMIDLIST *)pv,
                      &v31,
                      a3,
                      (const unsigned __int16 **)&v30,
                      0x8000u) >= 0
            || (int)CShellUrl::_CheckItem(
                      this,
                      *(struct IShellFolder **)SecuritySet,
                      a2,
                      (const ITEMIDLIST *)pv,
                      &v31,
                      a3,
                      (const unsigned __int16 **)&v30,
                      0x8001u) >= 0
            || (CanContinue = CShellUrl::_CheckItem(
                                this,
                                *(struct IShellFolder **)SecuritySet,
                                a2,
                                (const ITEMIDLIST *)pv,
                                &v31,
                                a3,
                                (const unsigned __int16 **)&v30,
                                1u),
                CanContinue >= 0) )
          {
            v27 = v31;
            v28 = v30;
            if ( _FixDriveDisplayName(a3, v30, v31) )
              --v28;
            CanContinue = CShellUrl::_ParseSeparator(this, v27, v28, (int *)v5, a5);
            CoTaskMemFree(v27);
          }
          CoTaskMemFree(pv);
        }
        (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    }
  }
LABEL_19:
  if ( (int)CShellUrl::_CanContinue(this) < 0 )
    return (unsigned int)-2147023673;
  return (unsigned int)CanContinue;
}
