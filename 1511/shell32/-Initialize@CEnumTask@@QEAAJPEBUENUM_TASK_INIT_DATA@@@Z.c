/*
 * XREFs of ?Initialize@CEnumTask@@QEAAJPEBUENUM_TASK_INIT_DATA@@@Z @ 0x18048D144
 * Callers:
 *     CEnumTask_CreateInstance @ 0x180491704 (CEnumTask_CreateInstance.c)
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x180007FE4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 *     GetStackedKeyFromIDList @ 0x18011530C (GetStackedKeyFromIDList.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011885C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Create@?$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z @ 0x180296418 (-Create@-$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z.c)
 *     IItemFilter_ResolveFilters @ 0x1804403C8 (IItemFilter_ResolveFilters.c)
 *     ?CanFolderApplyItemFilter@@YAHPEAUIShellFolder@@@Z @ 0x18048C3CC (-CanFolderApplyItemFilter@@YAHPEAUIShellFolder@@@Z.c)
 */

__int64 __fastcall CEnumTask::Initialize(CEnumTask *this, const struct ENUM_TASK_INIT_DATA *a2)
{
  int v4; // ebp
  const struct _ITEMIDLIST_RELATIVE *v5; // rdi
  __int64 v6; // rdi
  __int64 v7; // rdi
  __int64 v8; // r8
  __int64 v9; // rdi
  struct IShellFolder *v10; // rdx
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-28h] BYREF

  v4 = SHILClone(*((const struct _ITEMIDLIST_RELATIVE **)a2 + 2), (struct _ITEMIDLIST_RELATIVE **)this + 11);
  if ( v4 >= 0 )
  {
    if ( CDSA_Base<tagITEMKEY>::Create((HDSA *)this + 13, 128) && CDSA_Base<tagITEMKEY>::Create((HDSA *)this + 14, 32) )
    {
      v4 = SHBindToObject(
             0LL,
             *((LPCITEMIDLIST *)this + 11),
             0LL,
             &GUID_000214e6_0000_0000_c000_000000000046,
             (void **)SecuritySet);
      if ( v4 >= 0 )
      {
        if ( CanFolderApplyItemFilter(*(struct IShellFolder **)SecuritySet) )
          IUnknown_Set((IUnknown **)this + 12, *((IUnknown **)a2 + 9));
        else
          v4 = IItemFilter_ResolveFilters(*((struct IItemFilter **)a2 + 9), (_QWORD *)this + 12);
        if ( v4 >= 0 )
        {
          v5 = *(const struct _ITEMIDLIST_RELATIVE **)a2;
          *((_QWORD *)this + 28) = *(_QWORD *)a2;
          (*(void (__fastcall **)(const struct _ITEMIDLIST_RELATIVE *))(*(_QWORD *)v5 + 8LL))(v5);
          *((_DWORD *)this + 42) = *((_DWORD *)a2 + 16);
          *((_DWORD *)this + 43) = *((_DWORD *)a2 + 2);
          *((_DWORD *)this + 36) = *((_DWORD *)a2 + 14);
          *((_DWORD *)this + 37) = *((_DWORD *)a2 + 15);
          *((_DWORD *)this + 58) = *((_DWORD *)a2 + 26);
          *((_QWORD *)this + 17) = *((_QWORD *)a2 + 11);
          v6 = *((_QWORD *)a2 + 3);
          *((_QWORD *)this + 15) = v6;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
          v7 = *((_QWORD *)a2 + 10);
          if ( v7 )
          {
            *((_QWORD *)this + 16) = v7;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
          }
          v8 = *((_QWORD *)a2 + 12);
          if ( v8 )
            CMarshaledInterface::Marshal((__int64)this + 80, (__int64)&GUID_000214e3_0000_0000_c000_000000000046, v8, 1);
          v9 = *((_QWORD *)a2 + 6);
          *((_QWORD *)this + 20) = v9;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
          v10 = *(struct IShellFolder **)SecuritySet;
          *((PROPERTYKEY *)this + 10) = PKEY_Null;
          GetStackedKeyFromIDList(0LL, v10, (PROPERTYKEY *)this + 10);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v4;
}
