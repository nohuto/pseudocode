/*
 * XREFs of ?_EnumerateFromItemStore@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAUIItemStore@@PEAH@Z @ 0x1800C6518
 * Callers:
 *     ?_TryStealingEnumeration@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAH@Z @ 0x1800C6398 (-_TryStealingEnumeration@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAH@Z.c)
 * Callees:
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800733AC (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     FilterOnAttributes @ 0x1800C6808 (FilterOnAttributes.c)
 *     ?ShouldContinue@CRunnableTask@@QEAAJXZ @ 0x1800C6A18 (-ShouldContinue@CRunnableTask@@QEAAJXZ.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x18012C790 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellFolderSetEnumTask::_EnumerateFromItemStore(
        CShellFolderSetEnumTask *this,
        IShellFolder *psf,
        struct IItemStore *a3,
        int *a4)
{
  int ShouldContinue; // ebx
  unsigned int v9; // edi
  const struct _ITEMIDLIST_RELATIVE *v10; // rax
  struct IBindCtx *v11; // r8
  unsigned int v12; // eax
  int v13; // r8d
  __int64 v15; // [rsp+40h] [rbp-30h] BYREF
  __int64 v16; // [rsp+48h] [rbp-28h] BYREF
  int v17; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v18[8]; // [rsp+58h] [rbp-18h] BYREF

  ShouldContinue = (*(__int64 (__fastcall **)(struct IItemStore *, IShellFolder *, _QWORD, __int64, int, GUID *, __int64 *))(*(_QWORD *)a3 + 72LL))(
                     a3,
                     psf,
                     0LL,
                     3LL,
                     1,
                     &GUID_7e56debf_4e4a_4ce3_9d33_d62909685063,
                     &v16);
  if ( ShouldContinue >= 0 )
  {
    ShouldContinue = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v16 + 24LL))(v16, &v17);
    if ( ShouldContinue >= 0 )
    {
      v9 = 0;
      do
      {
        if ( (int)v9 >= v17 || *((_DWORD *)this + 26) && *a4 )
          break;
        ShouldContinue = CRunnableTask::ShouldContinue(this);
        if ( ShouldContinue >= 0 )
        {
          ShouldContinue = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v16 + 32LL))(v16, v9, v18);
          if ( ShouldContinue >= 0 )
          {
            ShouldContinue = (*(__int64 (__fastcall **)(struct IItemStore *, _BYTE *, __int64 *))(*(_QWORD *)a3 + 32LL))(
                               a3,
                               v18,
                               &v15);
            if ( ShouldContinue >= 0 )
            {
              v10 = (const struct _ITEMIDLIST_RELATIVE *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 24LL))(v15);
              v12 = SHGetAttributesWithBindCtx(psf, v10, v11, 541589504);
              if ( (unsigned int)FilterOnAttributes(v12, *((unsigned int *)this + 24), 1LL) )
              {
                *a4 = v13;
                if ( !*((_DWORD *)this + 26) )
                {
                  ShouldContinue = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                                     (char *)this + 136,
                                     v15);
                  if ( ShouldContinue >= 0 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
                }
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
            }
          }
        }
        ++v9;
      }
      while ( ShouldContinue >= 0 );
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return (unsigned int)ShouldContinue;
}
