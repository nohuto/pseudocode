/*
 * XREFs of EnsureRealizedBatch @ 0x1802FD018
 * Callers:
 *     ?GetItemArray@CItemStore@@UEAAJPEAUIShellFolder@@W4ITEMSTORE_GETITEMFLAGS@@W4ITEM_FLAGS@@2AEBU_GUID@@PEAPEAX@Z @ 0x1802FA8F0 (-GetItemArray@CItemStore@@UEAAJPEAUIShellFolder@@W4ITEMSTORE_GETITEMFLAGS@@W4ITEM_FLAGS@@2AEBU_G.c)
 *     EnsureRealizedItem @ 0x1802FD1C8 (EnsureRealizedItem.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?IsItemRealized@@YAHPEAUIItemRealizer@@PEAUIItemStore@@PEBUtagITEMKEY@@@Z @ 0x1802FB3A4 (-IsItemRealized@@YAHPEAUIItemRealizer@@PEAUIItemStore@@PEBUtagITEMKEY@@@Z.c)
 */

__int64 __fastcall EnsureRealizedBatch(struct IItemRealizer *a1, struct IItemStore *a2, __int64 a3, __int64 a4)
{
  signed int v4; // esi
  unsigned int v8; // r14d
  int v9; // edi
  BOOL v11[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v12; // [rsp+38h] [rbp-30h] BYREF
  unsigned int v13; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v14[8]; // [rsp+48h] [rbp-20h] BYREF

  v4 = 0;
  if ( a1 )
  {
    v4 = (*(__int64 (__fastcall **)(struct IItemRealizer *, struct IItemStore *, __int64, __int64, BOOL *))(*(_QWORD *)a1 + 32LL))(
           a1,
           a2,
           a3,
           a4,
           v11);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)v11 + 24LL))(*(_QWORD *)v11, &v13);
      if ( v4 >= 0 )
      {
        v8 = 0;
        do
        {
          if ( v8 >= v13 )
            break;
          v12 = 0LL;
          v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *, __int64 *))(**(_QWORD **)v11 + 32LL))(
                 *(_QWORD *)v11,
                 v8,
                 v14,
                 &v12);
          if ( v4 >= 0 )
            v4 = (*(__int64 (__fastcall **)(struct IItemStore *, _BYTE *, __int64, _QWORD, _DWORD))(*(_QWORD *)a2 + 152LL))(
                   a2,
                   v14,
                   v12,
                   0LL,
                   0);
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v12);
          ++v8;
        }
        while ( v4 >= 0 );
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a3 + 24LL))(a3, &v12);
          if ( v4 >= 0 )
          {
            v9 = 0;
            do
            {
              if ( v9 >= (int)v12 )
                break;
              v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)a3 + 32LL))(
                     a3,
                     (unsigned int)v9,
                     v14);
              if ( v4 >= 0 )
                v4 = (unsigned int)IsItemRealized(a1, a2, (const struct tagITEMKEY *)v14) == 0 ? 0x80004005 : 0;
              ++v9;
            }
            while ( v4 >= 0 );
          }
        }
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v11 + 16LL))(*(_QWORD *)v11);
    }
  }
  return (unsigned int)v4;
}
