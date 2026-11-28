/*
 * XREFs of ?Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z @ 0x18015AB90
 * Callers:
 *     <none>
 * Callees:
 *     SHLogILFromFSIL @ 0x1800C77F0 (SHLogILFromFSIL.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011885C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ??1CPinList@@QEAA@XZ @ 0x18015AD38 (--1CPinList@@QEAA@XZ.c)
 *     ?LoadShellLink@CPinList@@QEAAJPEAVPINENTRY@@PEAPEAUIShellLinkW@@@Z @ 0x18015AD74 (-LoadShellLink@CPinList@@QEAAJPEAVPINENTRY@@PEAPEAUIShellLinkW@@@Z.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x18015AF3C (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x18015B12C (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x180486240 (-Save@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     sub_180486A6C @ 0x180486A6C (sub_180486A6C.c)
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180486F2C (-_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 */

__int64 __fastcall CPinnedList::Resolve(
        CPinnedList *this,
        HWND a2,
        int a3,
        const ITEMIDLIST *a4,
        struct _ITEMIDLIST_ABSOLUTE **a5)
{
  struct CPinnedList *v5; // r12
  const struct _ITEMIDLIST_ABSOLUTE *v7; // rax
  const struct _ITEMIDLIST_ABSOLUTE *v8; // r13
  int v9; // esi
  struct PINENTRY *PidlOrAppID; // rax
  LPVOID *v11; // r15
  struct IShellLinkW *v12; // r14
  struct _ITEMIDLIST_RELATIVE *v14; // rcx
  struct _ITEMIDLIST_RELATIVE *Src; // [rsp+30h] [rbp-38h] BYREF
  struct IShellLinkW *v17; // [rsp+38h] [rbp-30h] BYREF
  __int128 v18; // [rsp+40h] [rbp-28h] BYREF

  v5 = (CPinnedList *)((char *)this - 16);
  LODWORD(Src) = a3;
  *a5 = 0LL;
  if ( (*(unsigned int (__fastcall **)(char *))(*((_QWORD *)this - 2) + 112LL))((char *)this - 16) )
    return 2147942405LL;
  v7 = (const struct _ITEMIDLIST_ABSOLUTE *)SHLogILFromFSIL(a4);
  if ( v7 )
    a4 = (const ITEMIDLIST *)v7;
  v8 = v7;
  v18 = 0LL;
  v9 = CPinList::Load((CPinList *)&v18, v5);
  if ( v9 >= 0 )
  {
    PidlOrAppID = CPinList::FindPidlOrAppID((CPinList *)&v18, (const struct _ITEMIDLIST_ABSOLUTE *)a4, 0LL);
    v11 = (LPVOID *)PidlOrAppID;
    if ( PidlOrAppID )
    {
      v9 = CPinList::LoadShellLink((CPinList *)&v18, PidlOrAppID, &v17);
      if ( v9 >= 0 )
      {
        v12 = v17;
        v9 = ((__int64 (__fastcall *)(struct IShellLinkW *, HWND, _QWORD))v17->lpVtbl->Resolve)(
               v17,
               a2,
               (unsigned int)Src);
        if ( v9 )
        {
          if ( v9 >= 0 )
            v9 = -2147023673;
        }
        else
        {
          v9 = ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, struct IShellLinkW **))v12->lpVtbl->QueryInterface)(
                 v12,
                 &GUID_00000109_0000_0000_c000_000000000046,
                 &v17);
          if ( v9 >= 0 )
          {
            v9 = 1;
            if ( !((unsigned int (__fastcall *)(struct IShellLinkW *))v17->lpVtbl->GetIDList)(v17) )
            {
              v9 = ((__int64 (__fastcall *)(struct IShellLinkW *, struct _ITEMIDLIST_RELATIVE **))v12->lpVtbl->GetIDList)(
                     v12,
                     &Src);
              if ( v9 >= 0 )
              {
                if ( v9 )
                  v9 = -2147467259;
                if ( v9 >= 0 )
                {
                  v9 = sub_180486A6C(Src);
                  if ( v9 >= 0 )
                  {
                    CoTaskMemFree(*v11);
                    v14 = Src;
                    *v11 = Src;
                    v9 = SHILClone(v14, a5);
                  }
                }
              }
            }
            ((void (__fastcall *)(struct IShellLinkW *))v17->lpVtbl->Release)(v17);
          }
        }
        ((void (__fastcall *)(struct IShellLinkW *))v12->lpVtbl->Release)(v12);
      }
    }
    else
    {
      v9 = -2147023728;
    }
    if ( !v9 && (int)CPinList::Save((CPinList *)&v18, v5) >= 0 )
      CPinnedList::_DoNotifyPinListChange(v5, 0LL, 0);
  }
  CoTaskMemFree(v8);
  CPinList::~CPinList((CPinList *)&v18);
  return (unsigned int)v9;
}
