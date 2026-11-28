/*
 * XREFs of ?GetPropertyStoreForKeys@CBriefcasePropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x180253B80
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPropertyStore@CBriefcasePropertyStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803DD3B0 (-GetPropertyStore@CBriefcasePropertyStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@@AE.c)
 *     ?s_CreateInstance@CBriefcasePropertyStore@@SAJPEAVCBriefcase@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1803DE718 (-s_CreateInstance@CBriefcasePropertyStore@@SAJPEAVCBriefcase@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEA.c)
 */

int __fastcall CBriefcasePropertyStoreFactory::GetPropertyStoreForKeys(
        struct CBriefcase **this,
        const struct _tagpropertykey *a2,
        unsigned int a3,
        enum GETPROPERTYSTOREFLAGS a4,
        const struct _GUID *a5,
        void **a6)
{
  BOOL v6; // r10d
  __int64 v7; // r11
  DWORD *p_pid; // rbx
  __int64 v9; // rax
  __int64 v10; // rax

  *a6 = 0LL;
  v6 = a3 != 0;
  v7 = 0LL;
  if ( a3 )
  {
    p_pid = &a2->pid;
    while ( 1 )
    {
      if ( *p_pid != 2 )
        goto LABEL_10;
      v9 = *(_QWORD *)&a2[v7].fmtid.Data1 - PKEY_Sync_CopyIn;
      if ( !v9 )
        v9 = *(_QWORD *)a2[v7].fmtid.Data4 + 0x4FA962CDD46FB36BLL;
      if ( v9 )
      {
LABEL_10:
        if ( *p_pid != 9 )
          break;
        v10 = *(_QWORD *)&a2[v7].fmtid.Data1 - *(_QWORD *)&PKEY_Status.fmtid.Data1;
        if ( !v10 )
          v10 = *(_QWORD *)a2[v7].fmtid.Data4 - *(_QWORD *)PKEY_Status.fmtid.Data4;
        if ( v10 )
          break;
      }
      v7 = (unsigned int)(v7 + 1);
      p_pid += 5;
      if ( (unsigned int)v7 >= a3 )
        goto LABEL_14;
    }
    v6 = 0;
  }
LABEL_14:
  if ( v6 )
    return CBriefcasePropertyStore::s_CreateInstance(this[3], this[2], a5, a6);
  else
    return CBriefcasePropertyStoreFactory::GetPropertyStore((CBriefcasePropertyStoreFactory *)this, a4, 0LL, a5, a6);
}
