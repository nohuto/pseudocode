/*
 * XREFs of ?_EnumerateFromItemStore@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAUIItemStore@@PEAH@Z @ 0x18006A578
 * Callers:
 *     ?_TryStealingEnumeration@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAH@Z @ 0x18006A350 (-_TryStealingEnumeration@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAH@Z.c)
 * Callees:
 *     FilterOnAttributes @ 0x18006A87C (FilterOnAttributes.c)
 *     ?ShouldContinue@CRunnableTask@@QEAAJXZ @ 0x1800A85BC (-ShouldContinue@CRunnableTask@@QEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x1801122C4 (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180144E90 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CShellFolderSetEnumTask::_EnumerateFromItemStore(
        CShellFolderSetEnumTask *this,
        struct IShellFolder *a2,
        struct IItemStore *a3,
        int *a4)
{
  __int64 v4; // rax
  int ShouldContinue; // esi
  unsigned int v9; // r14d
  const struct _ITEMIDLIST_RELATIVE *v10; // rax
  struct IBindCtx *v11; // r8
  int v12; // r8d
  BOOL v14; // [rsp+40h] [rbp-29h] BYREF
  struct IShellFolder *v15; // [rsp+48h] [rbp-21h]
  __int64 v16; // [rsp+50h] [rbp-19h] BYREF
  __int64 v17; // [rsp+58h] [rbp-11h] BYREF
  int v18; // [rsp+60h] [rbp-9h] BYREF
  _BYTE v19[8]; // [rsp+68h] [rbp-1h] BYREF

  v4 = *(_QWORD *)a3;
  v15 = a2;
  ShouldContinue = (*(__int64 (__fastcall **)(struct IItemStore *, struct IShellFolder *, _QWORD, __int64, int, GUID *, __int64 *))(v4 + 72))(
                     a3,
                     a2,
                     0LL,
                     3LL,
                     1,
                     &GUID_7e56debf_4e4a_4ce3_9d33_d62909685063,
                     &v17);
  if ( ShouldContinue >= 0 )
  {
    ShouldContinue = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 24LL))(v17, &v18);
    if ( ShouldContinue >= 0 )
    {
      v9 = 0;
      do
      {
        if ( (int)v9 >= v18 || *((_DWORD *)this + 26) && *a4 )
          break;
        ShouldContinue = CRunnableTask::ShouldContinue(this);
        if ( ShouldContinue >= 0 )
        {
          ShouldContinue = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v17 + 32LL))(v17, v9, v19);
          if ( ShouldContinue >= 0 )
          {
            ShouldContinue = (*(__int64 (__fastcall **)(struct IItemStore *, _BYTE *, __int64 *))(*(_QWORD *)a3 + 32LL))(
                               a3,
                               v19,
                               &v16);
            if ( ShouldContinue >= 0 )
            {
              v10 = (const struct _ITEMIDLIST_RELATIVE *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 24LL))(v16);
              v14 = 0;
              _GetAttributesFromFolderAndIDList(v15, v10, v11, 0x20480000u, (unsigned int *)&v14);
              if ( (unsigned int)FilterOnAttributes(v14, *((unsigned int *)this + 24), 1LL) )
              {
                *a4 = v12;
                if ( !*((_DWORD *)this + 26) )
                {
                  ShouldContinue = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                                     (char *)this + 136,
                                     v16);
                  if ( ShouldContinue >= 0 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
                }
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
            }
          }
        }
        ++v9;
      }
      while ( ShouldContinue >= 0 );
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return (unsigned int)ShouldContinue;
}
