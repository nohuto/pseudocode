/*
 * XREFs of ?_EnumerateFromItemStore@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAUIItemStore@@PEAH@Z @ 0x180024538
 * Callers:
 *     ?_TryStealingEnumeration@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAH@Z @ 0x180024814 (-_TryStealingEnumeration@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAH@Z.c)
 * Callees:
 *     FilterOnAttributes @ 0x1800249A0 (FilterOnAttributes.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x18002D46C (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800FA350 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellFolderSetEnumTask::_EnumerateFromItemStore(
        CShellFolderSetEnumTask *this,
        struct IShellFolder *a2,
        struct IItemStore *a3,
        int *a4)
{
  int v8; // ebx
  unsigned int v9; // esi
  const struct _ITEMIDLIST_RELATIVE *v10; // rax
  struct IBindCtx *v11; // r8
  int v12; // r8d
  int appended; // eax
  unsigned int v15; // [rsp+40h] [rbp-30h] BYREF
  __int64 v16; // [rsp+48h] [rbp-28h] BYREF
  __int64 v17; // [rsp+50h] [rbp-20h] BYREF
  int v18; // [rsp+58h] [rbp-18h] BYREF
  _BYTE v19[8]; // [rsp+60h] [rbp-10h] BYREF

  v8 = (*(__int64 (__fastcall **)(struct IItemStore *, struct IShellFolder *, _QWORD, __int64, int, GUID *, __int64 *))(*(_QWORD *)a3 + 72LL))(
         a3,
         a2,
         0LL,
         3LL,
         1,
         &GUID_7e56debf_4e4a_4ce3_9d33_d62909685063,
         &v17);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 24LL))(v17, &v18);
    if ( v8 >= 0 )
    {
      v9 = 0;
      while ( 1 )
      {
        if ( (int)v9 >= v18 || *((_DWORD *)this + 26) && *a4 )
          goto LABEL_14;
        v8 = 0;
        if ( !*((_DWORD *)this + 16) )
          goto LABEL_8;
        if ( *((_DWORD *)this + 11) != 2 )
          break;
        v8 = -2147483638;
LABEL_13:
        ++v9;
        if ( v8 < 0 )
          goto LABEL_14;
      }
      v8 = -2147467259;
LABEL_8:
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v17 + 32LL))(v17, v9, v19);
        if ( v8 >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(struct IItemStore *, _BYTE *, __int64 *))(*(_QWORD *)a3 + 32LL))(
                 a3,
                 v19,
                 &v16);
          if ( v8 >= 0 )
          {
            v10 = (const struct _ITEMIDLIST_RELATIVE *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 24LL))(v16);
            v15 = 0;
            _GetAttributesFromFolderAndIDList(a2, v10, v11, 0x20480000u, &v15);
            if ( (unsigned int)FilterOnAttributes(v15, *((unsigned int *)this + 24), 1LL) )
            {
              *a4 = v12;
              if ( !*((_DWORD *)this + 26) )
              {
                appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                             (char *)this + 136,
                             v16);
                v8 = appended;
                if ( appended >= 0 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
              }
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          }
        }
      }
      goto LABEL_13;
    }
LABEL_14:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return (unsigned int)v8;
}
