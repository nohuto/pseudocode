/*
 * XREFs of ?_EnumItemsToDPA@CEnumTask@@AEAAJPEAUIEnumIDList@@PEAUIItemStoreOwner@@PEAUIShellFolder2@@HPEAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x18048F6E4
 * Callers:
 *     ?InternalResumeRT@CEnumTask@@UEAAJXZ @ 0x18048D4D0 (-InternalResumeRT@CEnumTask@@UEAAJXZ.c)
 *     ?_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x18048F4B4 (-_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV-$CDSA@UtagITE.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ @ 0x1800D466C (-Destroy@-$CDSA_Base@H@@QEAAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?AppendItem@?$CDSA_Base@UtagITEMKEY@@@@QEAAJPEBUtagITEMKEY@@PEAH@Z @ 0x1802963DC (-AppendItem@-$CDSA_Base@UtagITEMKEY@@@@QEAAJPEBUtagITEMKEY@@PEAH@Z.c)
 *     ?Create@?$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z @ 0x180296418 (-Create@-$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z.c)
 *     ?_FilterItem@CEnumTask@@AEAAHPEAUIItemStoreOwner@@PEBUtagITEMKEY@@PEAUIShellFolder2@@@Z @ 0x18048FAC4 (-_FilterItem@CEnumTask@@AEAAHPEAUIItemStoreOwner@@PEBUtagITEMKEY@@PEAUIShellFolder2@@@Z.c)
 *     ?_ShouldQuit@CEnumTask@@AEAAJXZ @ 0x180491170 (-_ShouldQuit@CEnumTask@@AEAAJXZ.c)
 *     ItemStore_StealToInsertItem @ 0x18050C734 (ItemStore_StealToInsertItem.c)
 */

__int64 __fastcall CEnumTask::_EnumItemsToDPA(
        CEnumTask *this,
        __int64 a2,
        struct IItemStoreOwner *a3,
        struct IShellFolder2 *a4,
        int a5,
        HDSA *a6)
{
  int ShouldQuit; // edi
  unsigned int v11; // ecx
  int v12; // r8d
  int v13; // r9d
  LPVOID pv; // [rsp+30h] [rbp-58h] BYREF
  BOOL v16; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v17[8]; // [rsp+40h] [rbp-48h] BYREF

  if ( CDSA_Base<tagITEMKEY>::Create(a6, 32) )
  {
    ShouldQuit = 0;
    do
    {
      if ( *a6 )
        v11 = *(_DWORD *)*a6;
      else
        v11 = 0;
      if ( v11 >= *((_DWORD *)this + 37)
        || (*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, _BYTE *))(*(_QWORD *)a2 + 24LL))(
             a2,
             1LL,
             &pv,
             v17) )
      {
        break;
      }
      ShouldQuit = CEnumTask::_ShouldQuit(this);
      if ( ShouldQuit >= 0 )
      {
        ShouldQuit = ItemStore_StealToInsertItem((int)a3, (int)&pv, v12, v13, (BOOL)&v16);
        if ( ShouldQuit >= 0 )
        {
          if ( a5 )
            CEnumTask::_FilterItem(this, a3, (const struct tagITEMKEY *)&v16, a4);
          ShouldQuit = CDSA_Base<tagITEMKEY>::AppendItem(a6, &v16, 0LL);
        }
      }
      CoTaskMemFree(pv);
    }
    while ( ShouldQuit >= 0 );
    if ( ShouldQuit < 0 )
      CDSA_Base<int>::Destroy(a6);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)ShouldQuit;
}
