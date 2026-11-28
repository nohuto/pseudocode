/*
 * XREFs of ILCompareRelIDs @ 0x180576C7C
 * Callers:
 *     ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x1803E938C (-CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803EA438 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall ILCompareRelIDs(__int64 a1, const ITEMIDLIST *a2, unsigned __int16 *a3, __int64 a4)
{
  _WORD *v4; // rdi
  _WORD *v7; // rsi
  int v8; // ebx
  _QWORD v10[7]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+78h] [rbp+10h] BYREF
  LPITEMIDLIST pidl; // [rsp+80h] [rbp+18h] BYREF

  v4 = (unsigned __int16 *)((char *)a3 + *a3);
  v7 = (USHORT *)((char *)&a2->mkid.cb + a2->mkid.cb);
  if ( v7 && *v7 )
  {
    if ( v4 && *v4 )
    {
      v8 = SHILCloneFirst(a2, (struct _ITEMID_CHILD **)&pidl);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, LPITEMIDLIST, _QWORD, GUID *, __int64 *))(*(_QWORD *)a1 + 40LL))(
               a1,
               pidl,
               0LL,
               &GUID_000214e6_0000_0000_c000_000000000046,
               &v11);
        if ( v8 >= 0 )
        {
          if ( (**(int (__fastcall ***)(__int64, GUID *, _QWORD *))v11)(
                 v11,
                 &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                 v10) < 0 )
            a4 = 0LL;
          else
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v10[0] + 16LL))(v10[0]);
          v8 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, _WORD *, _WORD *))(*(_QWORD *)v11 + 56LL))(
                 v11,
                 a4 & 0xFFFFFFFFFFFF0000uLL,
                 v7,
                 v4);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
        ILFree(pidl);
      }
    }
    else
    {
      return 1;
    }
  }
  else
  {
    if ( !v4 )
      return 0;
    v8 = 0xFFFF;
    if ( !*v4 )
      return 0;
  }
  return (unsigned int)v8;
}
